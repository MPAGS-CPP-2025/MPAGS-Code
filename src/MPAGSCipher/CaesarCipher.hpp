#ifndef MPAGSCIPHER_CAESARCIPHER_HPP
#define MPAGSCIPHER_CAESARCIPHER_HPP

#include <cstddef>
#include <string>

/**
 * \file CaesarCipher.hpp
 * \brief Contains the declaration of the CaesarCipher class
 */

/**
 * \class CaesarCipher
 * \brief Encrypt or decrypt text using the Caesar cipher with the given key
 */
class CaesarCipher {
  public:
    /**
     * \brief Create a new CaesarCipher with the given key
     *
     * \param key The key to use in the cipher
     */
    explicit CaesarCipher(const std::size_t key);

    /**
     * \brief Create a new CaesarCipher, converting the given string into the key
     *
     * \param key The string to convert into the key to be used in the cipher
     */
    explicit CaesarCipher(const std::string& key);

    /// The cipher key, essentially a constant shift to be applied
    std::size_t key_{0};
};

#endif
