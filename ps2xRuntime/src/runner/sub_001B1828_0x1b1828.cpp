#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001B1828
// Address: 0x1b1828 - 0x1b1aa0
void sub_001B1828_0x1b1828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1828_0x1b1828");
#endif

    switch (ctx->pc) {
        case 0x1b1828u: goto label_1b1828;
        case 0x1b182cu: goto label_1b182c;
        case 0x1b1830u: goto label_1b1830;
        case 0x1b1834u: goto label_1b1834;
        case 0x1b1838u: goto label_1b1838;
        case 0x1b183cu: goto label_1b183c;
        case 0x1b1840u: goto label_1b1840;
        case 0x1b1844u: goto label_1b1844;
        case 0x1b1848u: goto label_1b1848;
        case 0x1b184cu: goto label_1b184c;
        case 0x1b1850u: goto label_1b1850;
        case 0x1b1854u: goto label_1b1854;
        case 0x1b1858u: goto label_1b1858;
        case 0x1b185cu: goto label_1b185c;
        case 0x1b1860u: goto label_1b1860;
        case 0x1b1864u: goto label_1b1864;
        case 0x1b1868u: goto label_1b1868;
        case 0x1b186cu: goto label_1b186c;
        case 0x1b1870u: goto label_1b1870;
        case 0x1b1874u: goto label_1b1874;
        case 0x1b1878u: goto label_1b1878;
        case 0x1b187cu: goto label_1b187c;
        case 0x1b1880u: goto label_1b1880;
        case 0x1b1884u: goto label_1b1884;
        case 0x1b1888u: goto label_1b1888;
        case 0x1b188cu: goto label_1b188c;
        case 0x1b1890u: goto label_1b1890;
        case 0x1b1894u: goto label_1b1894;
        case 0x1b1898u: goto label_1b1898;
        case 0x1b189cu: goto label_1b189c;
        case 0x1b18a0u: goto label_1b18a0;
        case 0x1b18a4u: goto label_1b18a4;
        case 0x1b18a8u: goto label_1b18a8;
        case 0x1b18acu: goto label_1b18ac;
        case 0x1b18b0u: goto label_1b18b0;
        case 0x1b18b4u: goto label_1b18b4;
        case 0x1b18b8u: goto label_1b18b8;
        case 0x1b18bcu: goto label_1b18bc;
        case 0x1b18c0u: goto label_1b18c0;
        case 0x1b18c4u: goto label_1b18c4;
        case 0x1b18c8u: goto label_1b18c8;
        case 0x1b18ccu: goto label_1b18cc;
        case 0x1b18d0u: goto label_1b18d0;
        case 0x1b18d4u: goto label_1b18d4;
        case 0x1b18d8u: goto label_1b18d8;
        case 0x1b18dcu: goto label_1b18dc;
        case 0x1b18e0u: goto label_1b18e0;
        case 0x1b18e4u: goto label_1b18e4;
        case 0x1b18e8u: goto label_1b18e8;
        case 0x1b18ecu: goto label_1b18ec;
        case 0x1b18f0u: goto label_1b18f0;
        case 0x1b18f4u: goto label_1b18f4;
        case 0x1b18f8u: goto label_1b18f8;
        case 0x1b18fcu: goto label_1b18fc;
        case 0x1b1900u: goto label_1b1900;
        case 0x1b1904u: goto label_1b1904;
        case 0x1b1908u: goto label_1b1908;
        case 0x1b190cu: goto label_1b190c;
        case 0x1b1910u: goto label_1b1910;
        case 0x1b1914u: goto label_1b1914;
        case 0x1b1918u: goto label_1b1918;
        case 0x1b191cu: goto label_1b191c;
        case 0x1b1920u: goto label_1b1920;
        case 0x1b1924u: goto label_1b1924;
        case 0x1b1928u: goto label_1b1928;
        case 0x1b192cu: goto label_1b192c;
        case 0x1b1930u: goto label_1b1930;
        case 0x1b1934u: goto label_1b1934;
        case 0x1b1938u: goto label_1b1938;
        case 0x1b193cu: goto label_1b193c;
        case 0x1b1940u: goto label_1b1940;
        case 0x1b1944u: goto label_1b1944;
        case 0x1b1948u: goto label_1b1948;
        case 0x1b194cu: goto label_1b194c;
        case 0x1b1950u: goto label_1b1950;
        case 0x1b1954u: goto label_1b1954;
        case 0x1b1958u: goto label_1b1958;
        case 0x1b195cu: goto label_1b195c;
        case 0x1b1960u: goto label_1b1960;
        case 0x1b1964u: goto label_1b1964;
        case 0x1b1968u: goto label_1b1968;
        case 0x1b196cu: goto label_1b196c;
        case 0x1b1970u: goto label_1b1970;
        case 0x1b1974u: goto label_1b1974;
        case 0x1b1978u: goto label_1b1978;
        case 0x1b197cu: goto label_1b197c;
        case 0x1b1980u: goto label_1b1980;
        case 0x1b1984u: goto label_1b1984;
        case 0x1b1988u: goto label_1b1988;
        case 0x1b198cu: goto label_1b198c;
        case 0x1b1990u: goto label_1b1990;
        case 0x1b1994u: goto label_1b1994;
        case 0x1b1998u: goto label_1b1998;
        case 0x1b199cu: goto label_1b199c;
        case 0x1b19a0u: goto label_1b19a0;
        case 0x1b19a4u: goto label_1b19a4;
        case 0x1b19a8u: goto label_1b19a8;
        case 0x1b19acu: goto label_1b19ac;
        case 0x1b19b0u: goto label_1b19b0;
        case 0x1b19b4u: goto label_1b19b4;
        case 0x1b19b8u: goto label_1b19b8;
        case 0x1b19bcu: goto label_1b19bc;
        case 0x1b19c0u: goto label_1b19c0;
        case 0x1b19c4u: goto label_1b19c4;
        case 0x1b19c8u: goto label_1b19c8;
        case 0x1b19ccu: goto label_1b19cc;
        case 0x1b19d0u: goto label_1b19d0;
        case 0x1b19d4u: goto label_1b19d4;
        case 0x1b19d8u: goto label_1b19d8;
        case 0x1b19dcu: goto label_1b19dc;
        case 0x1b19e0u: goto label_1b19e0;
        case 0x1b19e4u: goto label_1b19e4;
        case 0x1b19e8u: goto label_1b19e8;
        case 0x1b19ecu: goto label_1b19ec;
        case 0x1b19f0u: goto label_1b19f0;
        case 0x1b19f4u: goto label_1b19f4;
        case 0x1b19f8u: goto label_1b19f8;
        case 0x1b19fcu: goto label_1b19fc;
        case 0x1b1a00u: goto label_1b1a00;
        case 0x1b1a04u: goto label_1b1a04;
        case 0x1b1a08u: goto label_1b1a08;
        case 0x1b1a0cu: goto label_1b1a0c;
        case 0x1b1a10u: goto label_1b1a10;
        case 0x1b1a14u: goto label_1b1a14;
        case 0x1b1a18u: goto label_1b1a18;
        case 0x1b1a1cu: goto label_1b1a1c;
        case 0x1b1a20u: goto label_1b1a20;
        case 0x1b1a24u: goto label_1b1a24;
        case 0x1b1a28u: goto label_1b1a28;
        case 0x1b1a2cu: goto label_1b1a2c;
        case 0x1b1a30u: goto label_1b1a30;
        case 0x1b1a34u: goto label_1b1a34;
        case 0x1b1a38u: goto label_1b1a38;
        case 0x1b1a3cu: goto label_1b1a3c;
        case 0x1b1a40u: goto label_1b1a40;
        case 0x1b1a44u: goto label_1b1a44;
        case 0x1b1a48u: goto label_1b1a48;
        case 0x1b1a4cu: goto label_1b1a4c;
        case 0x1b1a50u: goto label_1b1a50;
        case 0x1b1a54u: goto label_1b1a54;
        case 0x1b1a58u: goto label_1b1a58;
        case 0x1b1a5cu: goto label_1b1a5c;
        case 0x1b1a60u: goto label_1b1a60;
        case 0x1b1a64u: goto label_1b1a64;
        case 0x1b1a68u: goto label_1b1a68;
        case 0x1b1a6cu: goto label_1b1a6c;
        case 0x1b1a70u: goto label_1b1a70;
        case 0x1b1a74u: goto label_1b1a74;
        case 0x1b1a78u: goto label_1b1a78;
        case 0x1b1a7cu: goto label_1b1a7c;
        case 0x1b1a80u: goto label_1b1a80;
        case 0x1b1a84u: goto label_1b1a84;
        case 0x1b1a88u: goto label_1b1a88;
        case 0x1b1a8cu: goto label_1b1a8c;
        case 0x1b1a90u: goto label_1b1a90;
        case 0x1b1a94u: goto label_1b1a94;
        case 0x1b1a98u: goto label_1b1a98;
        case 0x1b1a9cu: goto label_1b1a9c;
        default: break;
    }

    ctx->pc = 0x1b1828u;

label_1b1828:
    // 0x1b1828: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b1828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1b182c:
    // 0x1b182c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b182cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_1b1830:
    // 0x1b1830: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1b1830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1b1834:
    // 0x1b1834: 0x35ce0810  ori         $t6, $t6, 0x810
    ctx->pc = 0x1b1834u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2064);
label_1b1838:
    // 0x1b1838: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b183c:
    // 0x1b183c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b183cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b1840:
    // 0x1b1840: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1b1840u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b1844:
    // 0x1b1844: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b1844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b1848:
    // 0x1b1848: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b1848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b184c:
    // 0x1b184c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b184cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1b1850:
    // 0x1b1850: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1b1850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1b1854:
    // 0x1b1854: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1b1854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1b1858:
    // 0x1b1858: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x1b1858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_1b185c:
    // 0x1b185c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1b185cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1b1860:
    // 0x1b1860: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1b1860u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0))); // MMIO: 0x10000810
label_1b1864:
    // 0x1b1864: 0x31ef0400  andi        $t7, $t7, 0x400
    ctx->pc = 0x1b1864u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1024);
label_1b1868:
    // 0x1b1868: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
label_1b186c:
    if (ctx->pc == 0x1B186Cu) {
        ctx->pc = 0x1B186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1868u;
        // 0x1b186c: 0x3c150032  lui         $s5, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1870u;
        goto label_1b1870;
    }
    ctx->pc = 0x1B1868u;
    {
        const bool branch_taken_0x1b1868 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1868u;
        // 0x1b186c: 0x3c150032  lui         $s5, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1868) {
            ctx->pc = 0x1B1968u;
            goto label_1b1968;
        }
    }
    ctx->pc = 0x1B1870u;
label_1b1870:
    // 0x1b1870: 0x26af5560  addiu       $t7, $s5, 0x5560
    ctx->pc = 0x1b1870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), 21856));
label_1b1874:
    // 0x1b1874: 0x8df00018  lw          $s0, 0x18($t7)
    ctx->pc = 0x1b1874u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_1b1878:
    // 0x1b1878: 0x1200003b  beqz        $s0, . + 4 + (0x3B << 2)
label_1b187c:
    if (ctx->pc == 0x1B187Cu) {
        ctx->pc = 0x1B187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1878u;
        // 0x1b187c: 0x3c131000  lui         $s3, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1880u;
        goto label_1b1880;
    }
    ctx->pc = 0x1B1878u;
    {
        const bool branch_taken_0x1b1878 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1878u;
        // 0x1b187c: 0x3c131000  lui         $s3, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1878) {
            ctx->pc = 0x1B1968u;
            goto label_1b1968;
        }
    }
    ctx->pc = 0x1B1880u;
label_1b1880:
    // 0x1b1880: 0x1e0a02d  daddu       $s4, $t7, $zero
    ctx->pc = 0x1b1880u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b1884:
    // 0x1b1884: 0x36730800  ori         $s3, $s3, 0x800
    ctx->pc = 0x1b1884u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2048);
label_1b1888:
    // 0x1b1888: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x1b1888u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b188c:
    // 0x1b188c: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x1b188cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b1890:
    // 0x1b1890: 0xde0f0020  ld          $t7, 0x20($s0)
    ctx->pc = 0x1b1890u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_1b1894:
    // 0x1b1894: 0xde0e0010  ld          $t6, 0x10($s0)
    ctx->pc = 0x1b1894u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_1b1898:
    // 0x1b1898: 0xde0d0018  ld          $t5, 0x18($s0)
    ctx->pc = 0x1b1898u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_1b189c:
    // 0x1b189c: 0x1ee782d  daddu       $t7, $t7, $t6
    ctx->pc = 0x1b189cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 14));
label_1b18a0:
    // 0x1b18a0: 0x1ed782f  dsubu       $t7, $t7, $t5
    ctx->pc = 0x1b18a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) - GPR_U64(ctx, 13));
label_1b18a4:
    // 0x1b18a4: 0x9e6e0000  lwu         $t6, 0x0($s3)
    ctx->pc = 0x1b18a4u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1b18a8:
    // 0x1b18a8: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x1b18a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1b18ac:
    // 0x1b18ac: 0xdeca5560  ld          $t2, 0x5560($s6)
    ctx->pc = 0x1b18acu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 22), 21856)));
label_1b18b0:
    // 0x1b18b0: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x1b18b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
label_1b18b4:
    // 0x1b18b4: 0x11200008  beqz        $t1, . + 4 + (0x8 << 2)
label_1b18b8:
    if (ctx->pc == 0x1B18B8u) {
        ctx->pc = 0x1B18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B18B4u;
        // 0x1b18b8: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B18BCu;
        goto label_1b18bc;
    }
    ctx->pc = 0x1B18B4u;
    {
        const bool branch_taken_0x1b18b4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B18B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B18B4u;
        // 0x1b18b8: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b18b4) {
            ctx->pc = 0x1B18D8u;
            goto label_1b18d8;
        }
    }
    ctx->pc = 0x1B18BCu;
label_1b18bc:
    // 0x1b18bc: 0x9e6e0000  lwu         $t6, 0x0($s3)
    ctx->pc = 0x1b18bcu;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1b18c0:
    // 0x1b18c0: 0x2409fbff  addiu       $t1, $zero, -0x401
    ctx->pc = 0x1b18c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
label_1b18c4:
    // 0x1b18c4: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x1b18c4u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_1b18c8:
    // 0x1b18c8: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x1b18c8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
label_1b18cc:
    // 0x1b18cc: 0xfeca5560  sd          $t2, 0x5560($s6)
    ctx->pc = 0x1b18ccu;
    WRITE64(ADD32(GPR_U32(ctx, 22), 21856), GPR_U64(ctx, 10));
label_1b18d0:
    // 0x1b18d0: 0xae680010  sw          $t0, 0x10($s3)
    ctx->pc = 0x1b18d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 8));
label_1b18d4:
    // 0x1b18d4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1b18d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b18d8:
    // 0x1b18d8: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x1b18d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
label_1b18dc:
    // 0x1b18dc: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1b18dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
label_1b18e0:
    // 0x1b18e0: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x1b18e0u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
label_1b18e4:
    // 0x1b18e4: 0x1ca7025  or          $t6, $t6, $t2
    ctx->pc = 0x1b18e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 10));
label_1b18e8:
    // 0x1b18e8: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x1b18e8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
label_1b18ec:
    // 0x1b18ec: 0x12e7014  dsllv       $t6, $t6, $t1
    ctx->pc = 0x1b18ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (GPR_U32(ctx, 9) & 0x3F));
label_1b18f0:
    // 0x1b18f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b18f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b18f4:
    // 0x1b18f4: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1b18f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1b18f8:
    // 0x1b18f8: 0x15e0001b  bnez        $t7, . + 4 + (0x1B << 2)
label_1b18fc:
    if (ctx->pc == 0x1B18FCu) {
        ctx->pc = 0x1B18FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B18F8u;
        // 0x1b18fc: 0x1c0882d  daddu       $s1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1900u;
        goto label_1b1900;
    }
    ctx->pc = 0x1B18F8u;
    {
        const bool branch_taken_0x1b18f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B18FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B18F8u;
        // 0x1b18fc: 0x1c0882d  daddu       $s1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b18f8) {
            ctx->pc = 0x1B1968u;
            goto label_1b1968;
        }
    }
    ctx->pc = 0x1B1900u;
label_1b1900:
    // 0x1b1900: 0xc06c5fc  jal         func_1B17F0
label_1b1904:
    if (ctx->pc == 0x1B1904u) {
        ctx->pc = 0x1B1908u;
        goto label_1b1908;
    }
    ctx->pc = 0x1B1900u;
    SET_GPR_U32(ctx, 31, 0x1B1908u);
    ctx->pc = 0x1B17F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B17F0u, 0x1B1900u, 0x1B1908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1908u;
label_1b1908:
    // 0x1b1908: 0xde060018  ld          $a2, 0x18($s0)
    ctx->pc = 0x1b1908u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 16), 24)));
label_1b190c:
    // 0x1b190c: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x1b190cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_1b1910:
    // 0x1b1910: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b1910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b1914:
    // 0x1b1914: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b1914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b1918:
    // 0x1b1918: 0xde0e0010  ld          $t6, 0x10($s0)
    ctx->pc = 0x1b1918u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 16), 16)));
label_1b191c:
    // 0x1b191c: 0x226302d  daddu       $a2, $s1, $a2
    ctx->pc = 0x1b191cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 6));
label_1b1920:
    // 0x1b1920: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1b1920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1b1924:
    // 0x1b1924: 0xce302f  dsubu       $a2, $a2, $t6
    ctx->pc = 0x1b1924u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 14));
label_1b1928:
    // 0x1b1928: 0xae8f001c  sw          $t7, 0x1C($s4)
    ctx->pc = 0x1b1928u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 15));
label_1b192c:
    // 0x1b192c: 0x8e1c002c  lw          $gp, 0x2C($s0)
    ctx->pc = 0x1b192cu;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1b1930:
    // 0x1b1930: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b1930u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b1934:
    // 0x1b1934: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1b1934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1b1938:
    // 0x1b1938: 0xde050020  ld          $a1, 0x20($s0)
    ctx->pc = 0x1b1938u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 32)));
label_1b193c:
    // 0x1b193c: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x1b193cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_1b1940:
    // 0x1b1940: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1b1940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_1b1944:
    // 0x1b1944: 0x40f809  jalr        $v0
label_1b1948:
    if (ctx->pc == 0x1B1948u) {
        ctx->pc = 0x1B1948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1944u;
        // 0x1b1948: 0x8f2025  or          $a0, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B194Cu;
        goto label_1b194c;
    }
    ctx->pc = 0x1B1944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B194Cu);
        ctx->pc = 0x1B1948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1944u;
        // 0x1b1948: 0x8f2025  or          $a0, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1944u, 0x1B194Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B194Cu;
label_1b194c:
    // 0x1b194c: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
label_1b1950:
    if (ctx->pc == 0x1B1950u) {
        ctx->pc = 0x1B1950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B194Cu;
        // 0x1b1950: 0x240dfffd  addiu       $t5, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1954u;
        goto label_1b1954;
    }
    ctx->pc = 0x1B194Cu;
    {
        const bool branch_taken_0x1b194c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B194Cu;
        // 0x1b1950: 0x240dfffd  addiu       $t5, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b194c) {
            ctx->pc = 0x1B1A58u;
            goto label_1b1a58;
        }
    }
    ctx->pc = 0x1B1954u;
label_1b1954:
    // 0x1b1954: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b1954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b1958:
    // 0x1b1958: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1b1958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
label_1b195c:
    // 0x1b195c: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x1b195cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_1b1960:
    // 0x1b1960: 0x1640ffcb  bnez        $s2, . + 4 + (-0x35 << 2)
label_1b1964:
    if (ctx->pc == 0x1B1964u) {
        ctx->pc = 0x1B1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1960u;
        // 0x1b1964: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1968u;
        goto label_1b1968;
    }
    ctx->pc = 0x1B1960u;
    {
        const bool branch_taken_0x1b1960 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1960u;
        // 0x1b1964: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1960) {
            ctx->pc = 0x1B1890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1890;
        }
    }
    ctx->pc = 0x1B1968u;
label_1b1968:
    // 0x1b1968: 0x26ae5560  addiu       $t6, $s5, 0x5560
    ctx->pc = 0x1b1968u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), 21856));
label_1b196c:
    // 0x1b196c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1b196cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b1970:
    // 0x1b1970: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x1b1970u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
label_1b1974:
    // 0x1b1974: 0xadcf001c  sw          $t7, 0x1C($t6)
    ctx->pc = 0x1b1974u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 15));
label_1b1978:
    // 0x1b1978: 0x36100800  ori         $s0, $s0, 0x800
    ctx->pc = 0x1b1978u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2048);
label_1b197c:
    // 0x1b197c: 0x9e0f0000  lwu         $t7, 0x0($s0)
    ctx->pc = 0x1b197cu;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b1980:
    // 0x1b1980: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x1b1980u;
    SET_GPR_S32(ctx, 8, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 16), 16))); // MMIO: 0x10000810
label_1b1984:
    // 0x1b1984: 0xdeaa5560  ld          $t2, 0x5560($s5)
    ctx->pc = 0x1b1984u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 21), 21856)));
label_1b1988:
    // 0x1b1988: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x1b1988u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
label_1b198c:
    // 0x1b198c: 0x11200008  beqz        $t1, . + 4 + (0x8 << 2)
label_1b1990:
    if (ctx->pc == 0x1B1990u) {
        ctx->pc = 0x1B1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B198Cu;
        // 0x1b1990: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1994u;
        goto label_1b1994;
    }
    ctx->pc = 0x1B198Cu;
    {
        const bool branch_taken_0x1b198c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B198Cu;
        // 0x1b1990: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b198c) {
            ctx->pc = 0x1B19B0u;
            goto label_1b19b0;
        }
    }
    ctx->pc = 0x1B1994u;
label_1b1994:
    // 0x1b1994: 0x9e0f0000  lwu         $t7, 0x0($s0)
    ctx->pc = 0x1b1994u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b1998:
    // 0x1b1998: 0x2409fbff  addiu       $t1, $zero, -0x401
    ctx->pc = 0x1b1998u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
label_1b199c:
    // 0x1b199c: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x1b199cu;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_1b19a0:
    // 0x1b19a0: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x1b19a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
label_1b19a4:
    // 0x1b19a4: 0xfeaa5560  sd          $t2, 0x5560($s5)
    ctx->pc = 0x1b19a4u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 21856), GPR_U64(ctx, 10));
label_1b19a8:
    // 0x1b19a8: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x1b19a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
label_1b19ac:
    // 0x1b19ac: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1b19acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b19b0:
    // 0x1b19b0: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x1b19b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
label_1b19b4:
    // 0x1b19b4: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1b19b4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
label_1b19b8:
    // 0x1b19b8: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x1b19b8u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
label_1b19bc:
    // 0x1b19bc: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1b19bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
label_1b19c0:
    // 0x1b19c0: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x1b19c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
label_1b19c4:
    // 0x1b19c4: 0x12f7814  dsllv       $t7, $t7, $t1
    ctx->pc = 0x1b19c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 9) & 0x3F));
label_1b19c8:
    // 0x1b19c8: 0xc06c592  jal         func_1B1648
label_1b19cc:
    if (ctx->pc == 0x1B19CCu) {
        ctx->pc = 0x1B19CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B19C8u;
        // 0x1b19cc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B19D0u;
        goto label_1b19d0;
    }
    ctx->pc = 0x1B19C8u;
    SET_GPR_U32(ctx, 31, 0x1B19D0u);
    ctx->pc = 0x1B19CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B19C8u;
    // 0x1b19cc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1648u, 0x1B19C8u, 0x1B19D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B19D0u;
label_1b19d0:
    // 0x1b19d0: 0x9e0f0000  lwu         $t7, 0x0($s0)
    ctx->pc = 0x1b19d0u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b19d4:
    // 0x1b19d4: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x1b19d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1b19d8:
    // 0x1b19d8: 0xdeaa5560  ld          $t2, 0x5560($s5)
    ctx->pc = 0x1b19d8u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 21), 21856)));
label_1b19dc:
    // 0x1b19dc: 0x31090800  andi        $t1, $t0, 0x800
    ctx->pc = 0x1b19dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)2048);
label_1b19e0:
    // 0x1b19e0: 0x11200008  beqz        $t1, . + 4 + (0x8 << 2)
label_1b19e4:
    if (ctx->pc == 0x1B19E4u) {
        ctx->pc = 0x1B19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B19E0u;
        // 0x1b19e4: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B19E8u;
        goto label_1b19e8;
    }
    ctx->pc = 0x1B19E0u;
    {
        const bool branch_taken_0x1b19e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B19E0u;
        // 0x1b19e4: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b19e0) {
            ctx->pc = 0x1B1A04u;
            goto label_1b1a04;
        }
    }
    ctx->pc = 0x1B19E8u;
label_1b19e8:
    // 0x1b19e8: 0x9e0f0000  lwu         $t7, 0x0($s0)
    ctx->pc = 0x1b19e8u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b19ec:
    // 0x1b19ec: 0x2409fbff  addiu       $t1, $zero, -0x401
    ctx->pc = 0x1b19ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966271));
label_1b19f0:
    // 0x1b19f0: 0x654a0001  daddiu      $t2, $t2, 0x1
    ctx->pc = 0x1b19f0u;
    SET_GPR_S64(ctx, 10, (int64_t)GPR_S64(ctx, 10) + (int64_t)(int32_t)1);
label_1b19f4:
    // 0x1b19f4: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x1b19f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
label_1b19f8:
    // 0x1b19f8: 0xfeaa5560  sd          $t2, 0x5560($s5)
    ctx->pc = 0x1b19f8u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 21856), GPR_U64(ctx, 10));
label_1b19fc:
    // 0x1b19fc: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x1b19fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
label_1b1a00:
    // 0x1b1a00: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1b1a00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1b1a04:
    // 0x1b1a04: 0x31080003  andi        $t0, $t0, 0x3
    ctx->pc = 0x1b1a04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)3);
label_1b1a08:
    // 0x1b1a08: 0xa5438  dsll        $t2, $t2, 16
    ctx->pc = 0x1b1a08u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << 16);
label_1b1a0c:
    // 0x1b1a0c: 0x8480a  movz        $t1, $zero, $t0
    ctx->pc = 0x1b1a0cu;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
label_1b1a10:
    // 0x1b1a10: 0x1ea7825  or          $t7, $t7, $t2
    ctx->pc = 0x1b1a10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
label_1b1a14:
    // 0x1b1a14: 0x1094814  dsllv       $t1, $t1, $t0
    ctx->pc = 0x1b1a14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 8) & 0x3F));
label_1b1a18:
    // 0x1b1a18: 0x12f7814  dsllv       $t7, $t7, $t1
    ctx->pc = 0x1b1a18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 9) & 0x3F));
label_1b1a1c:
    // 0x1b1a1c: 0xf  sync
    ctx->pc = 0x1b1a1cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1b1a20:
    // 0x1b1a20: 0x42000038  ei
    ctx->pc = 0x1b1a20u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1b1a24:
    // 0x1b1a24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1a24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1a28:
    // 0x1b1a28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b1a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b1a2c:
    // 0x1b1a2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1a2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b1a30:
    // 0x1b1a30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b1a30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b1a34:
    // 0x1b1a34: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b1a34u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b1a38:
    // 0x1b1a38: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b1a38u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b1a3c:
    // 0x1b1a3c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b1a3cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b1a40:
    // 0x1b1a40: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1b1a40u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b1a44:
    // 0x1b1a44: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1b1a44u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1b1a48:
    // 0x1b1a48: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1b1a48u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b1a4c:
    // 0x1b1a4c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1b1a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1b1a50:
    // 0x1b1a50: 0x3e00008  jr          $ra
label_1b1a54:
    if (ctx->pc == 0x1B1A54u) {
        ctx->pc = 0x1B1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A50u;
        // 0x1b1a54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1A58u;
        goto label_1b1a58;
    }
    ctx->pc = 0x1B1A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A50u;
        // 0x1b1a54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1A58u;
label_1b1a58:
    // 0x1b1a58: 0x545e0007  bnel        $v0, $fp, . + 4 + (0x7 << 2)
label_1b1a5c:
    if (ctx->pc == 0x1B1A5Cu) {
        ctx->pc = 0x1B1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A58u;
        // 0x1b1a5c: 0xde0f0020  ld          $t7, 0x20($s0) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1A60u;
        goto label_1b1a60;
    }
    ctx->pc = 0x1B1A58u;
    {
        const bool branch_taken_0x1b1a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x1b1a58) {
            ctx->pc = 0x1B1A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1A58u;
            // 0x1b1a5c: 0xde0f0020  ld          $t7, 0x20($s0) (Delay Slot)
            SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1A78u;
            goto label_1b1a78;
        }
    }
    ctx->pc = 0x1B1A60u;
label_1b1a60:
    // 0x1b1a60: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1b1a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_1b1a64:
    // 0x1b1a64: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1b1a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_1b1a68:
    // 0x1b1a68: 0x8e8f0014  lw          $t7, 0x14($s4)
    ctx->pc = 0x1b1a68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_1b1a6c:
    // 0x1b1a6c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b1a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_1b1a70:
    // 0x1b1a70: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
label_1b1a74:
    if (ctx->pc == 0x1B1A74u) {
        ctx->pc = 0x1B1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A70u;
        // 0x1b1a74: 0xae900014  sw          $s0, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1A78u;
        goto label_1b1a78;
    }
    ctx->pc = 0x1B1A70u;
    {
        const bool branch_taken_0x1b1a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A70u;
        // 0x1b1a74: 0xae900014  sw          $s0, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1a70) {
            ctx->pc = 0x1B1960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1960;
        }
    }
    ctx->pc = 0x1B1A78u;
label_1b1a78:
    // 0x1b1a78: 0x2c4e3999  sltiu       $t6, $v0, 0x3999
    ctx->pc = 0x1b1a78u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)14745) ? 1 : 0);
label_1b1a7c:
    // 0x1b1a7c: 0x240d3999  addiu       $t5, $zero, 0x3999
    ctx->pc = 0x1b1a7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 14745));
label_1b1a80:
    // 0x1b1a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b1a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b1a84:
    // 0x1b1a84: 0x1ae100b  movn        $v0, $t5, $t6
    ctx->pc = 0x1b1a84u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 13));
label_1b1a88:
    // 0x1b1a88: 0x1e2782d  daddu       $t7, $t7, $v0
    ctx->pc = 0x1b1a88u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 2));
label_1b1a8c:
    // 0x1b1a8c: 0xc06c5dc  jal         func_1B1770
label_1b1a90:
    if (ctx->pc == 0x1B1A90u) {
        ctx->pc = 0x1B1A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1A8Cu;
        // 0x1b1a90: 0xfe0f0020  sd          $t7, 0x20($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B1A94u;
        goto label_1b1a94;
    }
    ctx->pc = 0x1B1A8Cu;
    SET_GPR_U32(ctx, 31, 0x1B1A94u);
    ctx->pc = 0x1B1A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1A8Cu;
    // 0x1b1a90: 0xfe0f0020  sd          $t7, 0x20($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1770u, 0x1B1A8Cu, 0x1B1A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1A94u;
label_1b1a94:
    // 0x1b1a94: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_1b1a98:
    if (ctx->pc == 0x1B1A98u) {
        ctx->pc = 0x1B1A9Cu;
        goto label_1b1a9c;
    }
    ctx->pc = 0x1B1A94u;
    {
        const bool branch_taken_0x1b1a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1a94) {
            ctx->pc = 0x1B1960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1960;
        }
    }
    ctx->pc = 0x1B1A9Cu;
label_1b1a9c:
    // 0x1b1a9c: 0x0  nop
    ctx->pc = 0x1b1a9cu;
    // NOP
    ctx->pc = 0x1b1aa0u;
}
