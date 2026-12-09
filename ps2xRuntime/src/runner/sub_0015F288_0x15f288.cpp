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

// Function: sub_0015F288
// Address: 0x15f288 - 0x15f41c
void sub_0015F288_0x15f288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F288_0x15f288");
#endif

    switch (ctx->pc) {
        case 0x15f2e0u: goto label_15f2e0;
        case 0x15f2f8u: goto label_15f2f8;
        case 0x15f31cu: goto label_15f31c;
        case 0x15f354u: goto label_15f354;
        case 0x15f384u: goto label_15f384;
        case 0x15f3b0u: goto label_15f3b0;
        case 0x15f3c8u: goto label_15f3c8;
        case 0x15f3f8u: goto label_15f3f8;
        case 0x15f408u: goto label_15f408;
        default: break;
    }

    ctx->pc = 0x15f288u;

    // 0x15f288: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f28c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15f28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15f290: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f294: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15f294u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f298: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15f298u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15f29c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f29cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f2a0: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x15f2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x15f2a4: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f2a4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f2a8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x15f2ac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15f2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f2b0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f2b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f2b4: 0x11cf0033  beq         $t6, $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x15F2B4u;
    {
        const bool branch_taken_0x15f2b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x15f2b4) {
            ctx->pc = 0x15F384u;
            goto label_15f384;
        }
    }
    ctx->pc = 0x15F2BCu;
    // 0x15f2bc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f2bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f2c0: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x15f2c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15f2c4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x15F2C4u;
    {
        const bool branch_taken_0x15f2c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2c4) {
            ctx->pc = 0x15F2E0u;
            goto label_15f2e0;
        }
    }
    ctx->pc = 0x15F2CCu;
    // 0x15f2cc: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15f2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f2d0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x15F2D0u;
    {
        const bool branch_taken_0x15f2d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2d0) {
            ctx->pc = 0x15F2F8u;
            goto label_15f2f8;
        }
    }
    ctx->pc = 0x15F2D8u;
    // 0x15f2d8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x15F2D8u;
    {
        const bool branch_taken_0x15f2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2d8) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F2E0u;
label_15f2e0:
    // 0x15f2e0: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x15f2e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15f2e4: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x15f2e4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x15f2e8: 0x11e00041  beqz        $t7, . + 4 + (0x41 << 2)
    ctx->pc = 0x15F2E8u;
    {
        const bool branch_taken_0x15f2e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2e8) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F2F0u;
    // 0x15f2f0: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x15F2F0u;
    {
        const bool branch_taken_0x15f2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f2f0) {
            ctx->pc = 0x15F3C8u;
            goto label_15f3c8;
        }
    }
    ctx->pc = 0x15F2F8u;
label_15f2f8:
    // 0x15f2f8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f2f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f2fc: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15f2fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15f300: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f300u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f304: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x15F304u;
    {
        const bool branch_taken_0x15f304 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f304) {
            ctx->pc = 0x15F354u;
            goto label_15f354;
        }
    }
    ctx->pc = 0x15F30Cu;
    // 0x15f30c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x15f30cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x15f310: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f310u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15f314: 0xc057458  jal         func_15D160
    ctx->pc = 0x15F314u;
    SET_GPR_U32(ctx, 31, 0x15F31Cu);
    ctx->pc = 0x15D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D160u, 0x15F314u, 0x15F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F31Cu;
label_15f31c:
    // 0x15f31c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f320: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x15f320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x15f324: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f324u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f328: 0xaf8f92f0  sw          $t7, -0x6D10($gp)
    ctx->pc = 0x15f328u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939376), GPR_U32(ctx, 15));
    // 0x15f32c: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x15f32cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x15f330: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x15f330u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x15f334: 0x15e0002e  bnez        $t7, . + 4 + (0x2E << 2)
    ctx->pc = 0x15F334u;
    {
        const bool branch_taken_0x15f334 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f334) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F33Cu;
    // 0x15f33c: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f33cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15f340: 0x3c0e0100  lui         $t6, 0x100
    ctx->pc = 0x15f340u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)256 << 16));
    // 0x15f344: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x15f344u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x15f348: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f348u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15f34c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x15F34Cu;
    {
        const bool branch_taken_0x15f34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f34c) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F354u;
label_15f354:
    // 0x15f354: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15f358: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15f358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15f35c: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f35cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15f360: 0x938e92e4  lbu         $t6, -0x6D1C($gp)
    ctx->pc = 0x15f360u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x15f364: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x15f364u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x15f368: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x15F368u;
    {
        const bool branch_taken_0x15f368 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f368) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F370u;
    // 0x15f370: 0xa38092e4  sb          $zero, -0x6D1C($gp)
    ctx->pc = 0x15f370u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939364), (uint8_t)GPR_U32(ctx, 0));
    // 0x15f374: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15f374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15f378: 0xaf8f9308  sw          $t7, -0x6CF8($gp)
    ctx->pc = 0x15f378u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 15));
    // 0x15f37c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x15F37Cu;
    {
        const bool branch_taken_0x15f37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f37c) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F384u;
label_15f384:
    // 0x15f384: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15f384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15f388: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x15f388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x15f38c: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x15f38cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x15f390: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x15F390u;
    {
        const bool branch_taken_0x15f390 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x15f390) {
            ctx->pc = 0x15F3B0u;
            goto label_15f3b0;
        }
    }
    ctx->pc = 0x15F398u;
    // 0x15f398: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15f39c: 0x3c0e0040  lui         $t6, 0x40
    ctx->pc = 0x15f39cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)64 << 16));
    // 0x15f3a0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x15f3a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x15f3a4: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15f3a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x15F3A8u;
    {
        const bool branch_taken_0x15f3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f3a8) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F3B0u;
label_15f3b0:
    // 0x15f3b0: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f3b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x15f3b4: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x15f3b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x15f3b8: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x15f3b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x15f3bc: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x15f3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x15f3c0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x15F3C0u;
    {
        const bool branch_taken_0x15f3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f3c0) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F3C8u;
label_15f3c8:
    // 0x15f3c8: 0x8f8f92e0  lw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f3c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939360)));
    // 0x15f3cc: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x15f3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x15f3d0: 0xaf8f92e0  sw          $t7, -0x6D20($gp)
    ctx->pc = 0x15f3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939360), GPR_U32(ctx, 15));
    // 0x15f3d4: 0x938e92e4  lbu         $t6, -0x6D1C($gp)
    ctx->pc = 0x15f3d4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939364)));
    // 0x15f3d8: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x15f3d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x15f3dc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F3DCu;
    {
        const bool branch_taken_0x15f3dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f3dc) {
            ctx->pc = 0x15F3F0u;
            goto label_15f3f0;
        }
    }
    ctx->pc = 0x15F3E4u;
    // 0x15f3e4: 0xa38092e4  sb          $zero, -0x6D1C($gp)
    ctx->pc = 0x15f3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939364), (uint8_t)GPR_U32(ctx, 0));
    // 0x15f3e8: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15f3e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15f3ec: 0xaf8f9308  sw          $t7, -0x6CF8($gp)
    ctx->pc = 0x15f3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 15));
label_15f3f0:
    // 0x15f3f0: 0xc057a65  jal         func_15E994
    ctx->pc = 0x15F3F0u;
    SET_GPR_U32(ctx, 31, 0x15F3F8u);
    ctx->pc = 0x15E994u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E994u, 0x15F3F0u, 0x15F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F3F8u;
label_15f3f8:
    // 0x15f3f8: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15f3f8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f3fc: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15f3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f400: 0xc0578f9  jal         func_15E3E4
    ctx->pc = 0x15F400u;
    SET_GPR_U32(ctx, 31, 0x15F408u);
    ctx->pc = 0x15F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F400u;
    // 0x15f404: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E3E4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E3E4u, 0x15F400u, 0x15F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F408u;
label_15f408:
    // 0x15f408: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15f408u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f40c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15f40cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f410: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f414: 0x3e00008  jr          $ra
    ctx->pc = 0x15F414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F414u;
        // 0x15f418: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F41Cu;
}
