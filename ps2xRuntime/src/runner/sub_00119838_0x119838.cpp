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

// Function: sub_00119838
// Address: 0x119838 - 0x119a40
void sub_00119838_0x119838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119838_0x119838");
#endif

    switch (ctx->pc) {
        case 0x1198b0u: goto label_1198b0;
        case 0x1198f4u: goto label_1198f4;
        case 0x119924u: goto label_119924;
        case 0x11995cu: goto label_11995c;
        case 0x119988u: goto label_119988;
        case 0x1199ccu: goto label_1199cc;
        case 0x1199e0u: goto label_1199e0;
        case 0x1199ecu: goto label_1199ec;
        case 0x119a00u: goto label_119a00;
        case 0x119a08u: goto label_119a08;
        default: break;
    }

    ctx->pc = 0x119838u;

    // 0x119838: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x119838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11983c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11983cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x119840: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x119840u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x119844: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x119844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x119848: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x119848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x11984c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11984cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x119850: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x119850u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119854: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x119854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x119858: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x119858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11985c: 0x1e46021  addu        $t4, $t7, $a0
    ctx->pc = 0x11985cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x119860: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x119860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x119864: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x119864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x119868: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x119868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x11986c: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x11986cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x119870: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x119870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x119874: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x119874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x119878: 0x918e0368  lbu         $t6, 0x368($t4)
    ctx->pc = 0x119878u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 872)));
    // 0x11987c: 0x11c0001d  beqz        $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x11987Cu;
    {
        const bool branch_taken_0x11987c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x119880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11987Cu;
        // 0x119880: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11987c) {
            ctx->pc = 0x1198F4u;
            goto label_1198f4;
        }
    }
    ctx->pc = 0x119884u;
    // 0x119884: 0x8d8f04c8  lw          $t7, 0x4C8($t4)
    ctx->pc = 0x119884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1224)));
    // 0x119888: 0x25effff6  addiu       $t7, $t7, -0xA
    ctx->pc = 0x119888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967286));
    // 0x11988c: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x11988cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x119890: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x119890u;
    {
        const bool branch_taken_0x119890 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x119894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119890u;
        // 0x119894: 0x258f05f0  addiu       $t7, $t4, 0x5F0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119890) {
            ctx->pc = 0x1198F4u;
            goto label_1198f4;
        }
    }
    ctx->pc = 0x119898u;
    // 0x119898: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x119898u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11989c: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x11989cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1198a0: 0xa1ed000a  sb          $t5, 0xA($t7)
    ctx->pc = 0x1198a0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 10), (uint8_t)GPR_U32(ctx, 13));
    // 0x1198a4: 0xad8e05f4  sw          $t6, 0x5F4($t4)
    ctx->pc = 0x1198a4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1524), GPR_U32(ctx, 14));
    // 0x1198a8: 0xa1e00009  sb          $zero, 0x9($t7)
    ctx->pc = 0x1198a8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x1198ac: 0xa1ed0008  sb          $t5, 0x8($t7)
    ctx->pc = 0x1198acu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 8), (uint8_t)GPR_U32(ctx, 13));
label_1198b0:
    // 0x1198b0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1198b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1198b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1198b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1198b8: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x1198b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1198bc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1198bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1198c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1198c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1198c4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1198c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1198c8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1198c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1198cc: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1198ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1198d0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1198d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1198d4: 0xa1e005fb  sb          $zero, 0x5FB($t7)
    ctx->pc = 0x1198d4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1531), (uint8_t)GPR_U32(ctx, 0));
    // 0x1198d8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1198d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1198dc: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1198dcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1198e0: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1198e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1198e4: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1198e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1198e8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1198e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1198ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1198ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1198F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198ECu;
        // 0x1198f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1198ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1198F4u;
label_1198f4:
    // 0x1198f4: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1198f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1198f8: 0x2af7818  mult        $t7, $s5, $t7
    ctx->pc = 0x1198f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1198fc: 0x1f49821  addu        $s3, $t7, $s4
    ctx->pc = 0x1198fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x119900: 0x926e056c  lbu         $t6, 0x56C($s3)
    ctx->pc = 0x119900u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1388)));
    // 0x119904: 0x55c00007  bnel        $t6, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x119904u;
    {
        const bool branch_taken_0x119904 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x119904) {
            ctx->pc = 0x119908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119904u;
            // 0x119908: 0x8e6e0160  lw          $t6, 0x160($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 352)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119924u;
            goto label_119924;
        }
    }
    ctx->pc = 0x11990Cu;
    // 0x11990c: 0x266f05f0  addiu       $t7, $s3, 0x5F0
    ctx->pc = 0x11990cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), 1520));
    // 0x119910: 0xae6005f4  sw          $zero, 0x5F4($s3)
    ctx->pc = 0x119910u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1524), GPR_U32(ctx, 0));
    // 0x119914: 0xa1e00009  sb          $zero, 0x9($t7)
    ctx->pc = 0x119914u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x119918: 0xa1e00008  sb          $zero, 0x8($t7)
    ctx->pc = 0x119918u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x11991c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x11991Cu;
    {
        const bool branch_taken_0x11991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11991Cu;
        // 0x119920: 0xa1e0000a  sb          $zero, 0xA($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11991c) {
            ctx->pc = 0x1198B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1198b0;
        }
    }
    ctx->pc = 0x119924u;
label_119924:
    // 0x119924: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x119924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x119928: 0x8e8d000c  lw          $t5, 0xC($s4)
    ctx->pc = 0x119928u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x11992c: 0x3c1700ff  lui         $s7, 0xFF
    ctx->pc = 0x11992cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)255 << 16));
    // 0x119930: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x119930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x119934: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x119934u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x119938: 0x267605f0  addiu       $s6, $s3, 0x5F0
    ctx->pc = 0x119938u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 1520));
    // 0x11993c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x11993cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x119940: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x119940u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119944: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x119944u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x119948: 0x25efa134  addiu       $t7, $t7, -0x5ECC
    ctx->pc = 0x119948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943028));
    // 0x11994c: 0x8dd20b7c  lw          $s2, 0xB7C($t6)
    ctx->pc = 0x11994cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2940)));
    // 0x119950: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x119950u;
    { uint32_t bits = FAST_READ32(0x37A134u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x119954: 0xc041456  jal         func_105158
    ctx->pc = 0x119954u;
    SET_GPR_U32(ctx, 31, 0x11995Cu);
    ctx->pc = 0x119958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119954u;
    // 0x119958: 0x8dd10b80  lw          $s1, 0xB80($t6) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2944)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105158u, 0x119954u, 0x11995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11995Cu;
label_11995c:
    // 0x11995c: 0x240d001e  addiu       $t5, $zero, 0x1E
    ctx->pc = 0x11995cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x119960: 0x4d8018  mult        $s0, $v0, $t5
    ctx->pc = 0x119960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x119964: 0x2610fff1  addiu       $s0, $s0, -0xF
    ctx->pc = 0x119964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967281));
    // 0x119968: 0x2a0f0000  slti        $t7, $s0, 0x0
    ctx->pc = 0x119968u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11996c: 0x1af800b  movn        $s0, $t5, $t7
    ctx->pc = 0x11996cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 13));
    // 0x119970: 0x211702a  slt         $t6, $s0, $s1
    ctx->pc = 0x119970u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x119974: 0x20e880b  movn        $s1, $s0, $t6
    ctx->pc = 0x119974u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    // 0x119978: 0x2328823  subu        $s1, $s1, $s2
    ctx->pc = 0x119978u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x11997c: 0x2a2f0000  slti        $t7, $s1, 0x0
    ctx->pc = 0x11997cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x119980: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x119980u;
    SET_GPR_U32(ctx, 31, 0x119988u);
    ctx->pc = 0x119984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119980u;
    // 0x119984: 0xf880b  movn        $s1, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x119980u, 0x119988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119988u;
label_119988:
    // 0x119988: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x119988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x11998c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x11998cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119990: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x119990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119994: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x119994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119998: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x119998u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x11999c: 0xa2de0008  sb          $fp, 0x8($s6)
    ctx->pc = 0x11999cu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 8), (uint8_t)GPR_U32(ctx, 30));
    // 0x1199a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1199a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1199a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1199a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1199a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1199ac: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1199acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1199b0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1199b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1199b4: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x1199b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1199b8: 0x24f8821  addu        $s1, $s2, $t7
    ctx->pc = 0x1199b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1199bc: 0x211702a  slt         $t6, $s0, $s1
    ctx->pc = 0x1199bcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1199c0: 0x20e880b  movn        $s1, $s0, $t6
    ctx->pc = 0x1199c0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    // 0x1199c4: 0xc046602  jal         func_119808
    ctx->pc = 0x1199C4u;
    SET_GPR_U32(ctx, 31, 0x1199CCu);
    ctx->pc = 0x1199C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1199C4u;
    // 0x1199c8: 0xae7105f4  sw          $s1, 0x5F4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 1524), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119808u, 0x1199C4u, 0x1199CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1199CCu;
label_1199cc:
    // 0x1199cc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1199CCu;
    {
        const bool branch_taken_0x1199cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1199cc) {
            ctx->pc = 0x1199D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1199CCu;
            // 0x1199d0: 0x26a50001  addiu       $a1, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1199E0u;
            goto label_1199e0;
        }
    }
    ctx->pc = 0x1199D4u;
    // 0x1199d4: 0xa2de000a  sb          $fp, 0xA($s6)
    ctx->pc = 0x1199d4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 10), (uint8_t)GPR_U32(ctx, 30));
    // 0x1199d8: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1199D8u;
    {
        const bool branch_taken_0x1199d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1199DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199D8u;
        // 0x1199dc: 0xa2c00009  sb          $zero, 0x9($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 9), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199d8) {
            ctx->pc = 0x1198B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1198b0;
        }
    }
    ctx->pc = 0x1199E0u;
label_1199e0:
    // 0x1199e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1199e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199e4: 0xc046602  jal         func_119808
    ctx->pc = 0x1199E4u;
    SET_GPR_U32(ctx, 31, 0x1199ECu);
    ctx->pc = 0x1199E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1199E4u;
    // 0x1199e8: 0x30a50001  andi        $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119808u, 0x1199E4u, 0x1199ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1199ECu;
label_1199ec:
    // 0x1199ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1199ECu;
    {
        const bool branch_taken_0x1199ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1199ec) {
            ctx->pc = 0x1199F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1199ECu;
            // 0x1199f0: 0xa2de000a  sb          $fp, 0xA($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 10), (uint8_t)GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119A00u;
            goto label_119a00;
        }
    }
    ctx->pc = 0x1199F4u;
    // 0x1199f4: 0xa2de0009  sb          $fp, 0x9($s6)
    ctx->pc = 0x1199f4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 9), (uint8_t)GPR_U32(ctx, 30));
    // 0x1199f8: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1199F8u;
    {
        const bool branch_taken_0x1199f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1199FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199F8u;
        // 0x1199fc: 0xa2c0000a  sb          $zero, 0xA($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 10), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199f8) {
            ctx->pc = 0x1198B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1198b0;
        }
    }
    ctx->pc = 0x119A00u;
label_119a00:
    // 0x119a00: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x119A00u;
    SET_GPR_U32(ctx, 31, 0x119A08u);
    ctx->pc = 0x119A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119A00u;
    // 0x119a04: 0xa2c00009  sb          $zero, 0x9($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 9), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x119A00u, 0x119A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119A08u;
label_119a08:
    // 0x119a08: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x119a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x119a0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x119a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x119a10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x119a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119a14: 0x25efa138  addiu       $t7, $t7, -0x5EC8
    ctx->pc = 0x119a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943032));
    // 0x119a18: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x119a18u;
    { uint32_t bits = FAST_READ32(0x37A138u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119a1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x119a1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x119a20: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x119a20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x119a24: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x119a24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x119a28: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x119a28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x119a2c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x119a2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x119a30: 0x25ef001e  addiu       $t7, $t7, 0x1E
    ctx->pc = 0x119a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30));
    // 0x119a34: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x119A34u;
    {
        const bool branch_taken_0x119a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A34u;
        // 0x119a38: 0xae6f05f4  sw          $t7, 0x5F4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 1524), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119a34) {
            ctx->pc = 0x1198B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1198b0;
        }
    }
    ctx->pc = 0x119A3Cu;
    // 0x119a3c: 0x0  nop
    ctx->pc = 0x119a3cu;
    // NOP
    ctx->pc = 0x119a40u;
}
