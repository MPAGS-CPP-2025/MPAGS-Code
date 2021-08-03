#ifndef MPAGSCIPHER_CAESARCIPHER_HPP
#define MPAGSCIPHER_CAESARCIPHER_HPP

#include <cstddef>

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
     * \param key the key to use in the cipher
     */
    CaesarCipher(const std::size_t key);

    /// The cipher key, essentially a constant shift to be applied
    std::size_t key_{0};
};

#endif
