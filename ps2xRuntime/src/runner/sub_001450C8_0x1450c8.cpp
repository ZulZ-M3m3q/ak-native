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

// Function: sub_001450C8
// Address: 0x1450c8 - 0x145340
void sub_001450C8_0x1450c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001450C8_0x1450c8");
#endif

    switch (ctx->pc) {
        case 0x14511cu: goto label_14511c;
        case 0x145158u: goto label_145158;
        case 0x145174u: goto label_145174;
        case 0x145194u: goto label_145194;
        case 0x1451a4u: goto label_1451a4;
        case 0x1451c8u: goto label_1451c8;
        case 0x145200u: goto label_145200;
        case 0x14520cu: goto label_14520c;
        case 0x145224u: goto label_145224;
        case 0x1452e0u: goto label_1452e0;
        case 0x1452ecu: goto label_1452ec;
        case 0x145300u: goto label_145300;
        default: break;
    }

    ctx->pc = 0x1450c8u;

    // 0x1450c8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1450c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1450cc: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x1450ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x1450d0: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x1450d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
    // 0x1450d4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1450d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1450d8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1450d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1450dc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1450dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1450e0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1450e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1450e4: 0xffc70010  sd          $a3, 0x10($fp)
    ctx->pc = 0x1450e4u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 7));
    // 0x1450e8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1450e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1450ec: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1450ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
    // 0x1450f0: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x1450f0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1450f4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1450f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1450f8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1450f8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1450fc: 0xafcf0024  sw          $t7, 0x24($fp)
    ctx->pc = 0x1450fcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 36), GPR_U32(ctx, 15));
    // 0x145100: 0x9fce0024  lwu         $t6, 0x24($fp)
    ctx->pc = 0x145100u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x145104: 0xdfcf0010  ld          $t7, 0x10($fp)
    ctx->pc = 0x145104u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x145108: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x145108u;
    {
        const bool branch_taken_0x145108 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x145108) {
            ctx->pc = 0x14511Cu;
            goto label_14511c;
        }
    }
    ctx->pc = 0x145110u;
    // 0x145110: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x145110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x145114: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x145114u;
    {
        const bool branch_taken_0x145114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145114u;
        // 0x145118: 0xafcf0074  sw          $t7, 0x74($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145114) {
            ctx->pc = 0x145234u;
            goto label_145234;
        }
    }
    ctx->pc = 0x14511Cu;
label_14511c:
    // 0x14511c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x14511cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x145120: 0xafcf0030  sw          $t7, 0x30($fp)
    ctx->pc = 0x145120u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 48), GPR_U32(ctx, 15));
    // 0x145124: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x145124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x145128: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x145128u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14512c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x14512cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x145130: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x145130u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x145134: 0xafcf0034  sw          $t7, 0x34($fp)
    ctx->pc = 0x145134u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 52), GPR_U32(ctx, 15));
    // 0x145138: 0x9fce0034  lwu         $t6, 0x34($fp)
    ctx->pc = 0x145138u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 30), 52)));
    // 0x14513c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x14513cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x145140: 0xddef0000  ld          $t7, 0x0($t7)
    ctx->pc = 0x145140u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x145144: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x145144u;
    {
        const bool branch_taken_0x145144 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x145144) {
            ctx->pc = 0x145158u;
            goto label_145158;
        }
    }
    ctx->pc = 0x14514Cu;
    // 0x14514c: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x14514cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x145150: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x145150u;
    {
        const bool branch_taken_0x145150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145150u;
        // 0x145154: 0xafcf0074  sw          $t7, 0x74($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145150) {
            ctx->pc = 0x145234u;
            goto label_145234;
        }
    }
    ctx->pc = 0x145158u;
label_145158:
    // 0x145158: 0xafc00048  sw          $zero, 0x48($fp)
    ctx->pc = 0x145158u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 0));
    // 0x14515c: 0xafc0004c  sw          $zero, 0x4C($fp)
    ctx->pc = 0x14515cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 76), GPR_U32(ctx, 0));
    // 0x145160: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x145160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x145164: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x145164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145168: 0x27858e60  addiu       $a1, $gp, -0x71A0
    ctx->pc = 0x145168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938208));
    // 0x14516c: 0xc055041  jal         func_154104
    ctx->pc = 0x14516Cu;
    SET_GPR_U32(ctx, 31, 0x145174u);
    ctx->pc = 0x145170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14516Cu;
    // 0x145170: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154104u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154104u, 0x14516Cu, 0x145174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145174u;
label_145174:
    // 0x145174: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x145174u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145178: 0xafcf0070  sw          $t7, 0x70($fp)
    ctx->pc = 0x145178u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 15));
    // 0x14517c: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x14517cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x145180: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x145180u;
    {
        const bool branch_taken_0x145180 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x145180) {
            ctx->pc = 0x145194u;
            goto label_145194;
        }
    }
    ctx->pc = 0x145188u;
    // 0x145188: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x145188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x14518c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x14518Cu;
    {
        const bool branch_taken_0x14518c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14518Cu;
        // 0x145190: 0xafcf0074  sw          $t7, 0x74($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14518c) {
            ctx->pc = 0x145234u;
            goto label_145234;
        }
    }
    ctx->pc = 0x145194u;
label_145194:
    // 0x145194: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x145194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x145198: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x145198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14519c: 0xc055157  jal         func_15455C
    ctx->pc = 0x14519Cu;
    SET_GPR_U32(ctx, 31, 0x1451A4u);
    ctx->pc = 0x1451A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14519Cu;
    // 0x1451a0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15455Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15455Cu, 0x14519Cu, 0x1451A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1451A4u;
label_1451a4:
    // 0x1451a4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1451a4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1451a8: 0xafcf0070  sw          $t7, 0x70($fp)
    ctx->pc = 0x1451a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 15));
    // 0x1451ac: 0x8fce0070  lw          $t6, 0x70($fp)
    ctx->pc = 0x1451acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x1451b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1451b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1451b4: 0x11cf0015  beq         $t6, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1451B4u;
    {
        const bool branch_taken_0x1451b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1451b4) {
            ctx->pc = 0x14520Cu;
            goto label_14520c;
        }
    }
    ctx->pc = 0x1451BCu;
    // 0x1451bc: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1451bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x1451c0: 0xc055d31  jal         func_1574C4
    ctx->pc = 0x1451C0u;
    SET_GPR_U32(ctx, 31, 0x1451C8u);
    ctx->pc = 0x1451C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1451C0u;
    // 0x1451c4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1574C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1574C4u, 0x1451C0u, 0x1451C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1451C8u;
label_1451c8:
    // 0x1451c8: 0x8fce0070  lw          $t6, 0x70($fp)
    ctx->pc = 0x1451c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x1451cc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1451ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1451d0: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1451D0u;
    {
        const bool branch_taken_0x1451d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1451d0) {
            ctx->pc = 0x1451F4u;
            goto label_1451f4;
        }
    }
    ctx->pc = 0x1451D8u;
    // 0x1451d8: 0x8fce0070  lw          $t6, 0x70($fp)
    ctx->pc = 0x1451d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x1451dc: 0x240ffffb  addiu       $t7, $zero, -0x5
    ctx->pc = 0x1451dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1451e0: 0x15cf0007  bne         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1451E0u;
    {
        const bool branch_taken_0x1451e0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1451e0) {
            ctx->pc = 0x145200u;
            goto label_145200;
        }
    }
    ctx->pc = 0x1451E8u;
    // 0x1451e8: 0x8fcf0024  lw          $t7, 0x24($fp)
    ctx->pc = 0x1451e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 36)));
    // 0x1451ec: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1451ECu;
    {
        const bool branch_taken_0x1451ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1451ec) {
            ctx->pc = 0x145200u;
            goto label_145200;
        }
    }
    ctx->pc = 0x1451F4u;
label_1451f4:
    // 0x1451f4: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1451f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1451f8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1451F8u;
    {
        const bool branch_taken_0x1451f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1451FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1451F8u;
        // 0x1451fc: 0xafcf0074  sw          $t7, 0x74($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1451f8) {
            ctx->pc = 0x145234u;
            goto label_145234;
        }
    }
    ctx->pc = 0x145200u;
label_145200:
    // 0x145200: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x145200u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x145204: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x145204u;
    {
        const bool branch_taken_0x145204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145204u;
        // 0x145208: 0xafcf0074  sw          $t7, 0x74($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145204) {
            ctx->pc = 0x145234u;
            goto label_145234;
        }
    }
    ctx->pc = 0x14520Cu;
label_14520c:
    // 0x14520c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x14520cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x145210: 0xdfcf0038  ld          $t7, 0x38($fp)
    ctx->pc = 0x145210u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 56)));
    // 0x145214: 0xfdcf0000  sd          $t7, 0x0($t6)
    ctx->pc = 0x145214u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 15));
    // 0x145218: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x145218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
    // 0x14521c: 0xc055d31  jal         func_1574C4
    ctx->pc = 0x14521Cu;
    SET_GPR_U32(ctx, 31, 0x145224u);
    ctx->pc = 0x145220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14521Cu;
    // 0x145220: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1574C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1574C4u, 0x14521Cu, 0x145224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145224u;
label_145224:
    // 0x145224: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x145224u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145228: 0xafcf0070  sw          $t7, 0x70($fp)
    ctx->pc = 0x145228u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 112), GPR_U32(ctx, 15));
    // 0x14522c: 0x8fcf0070  lw          $t7, 0x70($fp)
    ctx->pc = 0x14522cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 112)));
    // 0x145230: 0xafcf0074  sw          $t7, 0x74($fp)
    ctx->pc = 0x145230u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 116), GPR_U32(ctx, 15));
label_145234:
    // 0x145234: 0x8fc20074  lw          $v0, 0x74($fp)
    ctx->pc = 0x145234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 116)));
    // 0x145238: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x145238u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14523c: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x14523cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x145240: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x145240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x145244: 0x3e00008  jr          $ra
    ctx->pc = 0x145244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145244u;
        // 0x145248: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14524Cu;
    // 0x14524c: 0x0  nop
    ctx->pc = 0x14524cu;
    // NOP
    // 0x145250: 0x77202  srl         $t6, $a3, 8
    ctx->pc = 0x145250u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x145254: 0x30ed00ff  andi        $t5, $a3, 0xFF
    ctx->pc = 0x145254u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x145258: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x145258u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x14525c: 0x77c02  srl         $t7, $a3, 16
    ctx->pc = 0x14525cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x145260: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x145260u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x145264: 0x31ef0003  andi        $t7, $t7, 0x3
    ctx->pc = 0x145264u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)3);
    // 0x145268: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x145268u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x14526c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x14526cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x145270: 0x31af00f0  andi        $t7, $t5, 0xF0
    ctx->pc = 0x145270u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)240);
    // 0x145274: 0x240e0062  addiu       $t6, $zero, 0x62
    ctx->pc = 0x145274u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    // 0x145278: 0xf7902  srl         $t7, $t7, 4
    ctx->pc = 0x145278u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 4));
    // 0x14527c: 0xa08e0000  sb          $t6, 0x0($a0)
    ctx->pc = 0x14527cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x145280: 0x73b80  sll         $a3, $a3, 14
    ctx->pc = 0x145280u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 14));
    // 0x145284: 0x1e67825  or          $t7, $t7, $a2
    ctx->pc = 0x145284u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 6));
    // 0x145288: 0x1e77825  or          $t7, $t7, $a3
    ctx->pc = 0x145288u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
    // 0x14528c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14528cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x145290: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x145290u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x145294: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x145294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x145298: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x145298u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x14529c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14529cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1452a0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1452a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1452a4: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1452a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1452a8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1452a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1452ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1452acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1452b0: 0x240e006e  addiu       $t6, $zero, 0x6E
    ctx->pc = 0x1452b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x1452b4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1452b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1452b8: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1452b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1452bc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1452bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1452c0: 0x5293c  dsll32      $a1, $a1, 4
    ctx->pc = 0x1452c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 4));
    // 0x1452c4: 0xa08e0001  sb          $t6, 0x1($a0)
    ctx->pc = 0x1452c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 14));
    // 0x1452c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1452c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1452cc: 0x1e58825  or          $s1, $t7, $a1
    ctx->pc = 0x1452ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 15) | GPR_U64(ctx, 5));
    // 0x1452d0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1452D0u;
    {
        const bool branch_taken_0x1452d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1452D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1452D0u;
        // 0x1452d4: 0x24920005  addiu       $s2, $a0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1452d0) {
            ctx->pc = 0x145318u;
            goto label_145318;
        }
    }
    ctx->pc = 0x1452D8u;
    // 0x1452d8: 0x3c0f0036  lui         $t7, 0x36
    ctx->pc = 0x1452d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)54 << 16));
    // 0x1452dc: 0x25f40530  addiu       $s4, $t7, 0x530
    ctx->pc = 0x1452dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 1328));
label_1452e0:
    // 0x1452e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1452e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1452e4: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x1452E4u;
    SET_GPR_U32(ctx, 31, 0x1452ECu);
    ctx->pc = 0x1452E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1452E4u;
    // 0x1452e8: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x1452E4u, 0x1452ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1452ECu;
label_1452ec:
    // 0x1452ec: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x1452ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1452f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1452f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1452f4: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x1452f4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1452f8: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x1452F8u;
    SET_GPR_U32(ctx, 31, 0x145300u);
    ctx->pc = 0x1452FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1452F8u;
    // 0x1452fc: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x1452F8u, 0x145300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145300u;
label_145300:
    // 0x145300: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x145300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x145304: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x145304u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x145308: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x145308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14530c: 0xa24f0000  sb          $t7, 0x0($s2)
    ctx->pc = 0x14530cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x145310: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x145310u;
    {
        const bool branch_taken_0x145310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x145314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145310u;
        // 0x145314: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145310) {
            ctx->pc = 0x1452E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1452e0;
        }
    }
    ctx->pc = 0x145318u;
label_145318:
    // 0x145318: 0xa2600006  sb          $zero, 0x6($s3)
    ctx->pc = 0x145318u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x14531c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14531cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145320: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x145320u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x145324: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x145324u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145328: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x145328u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14532c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14532cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145330: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x145330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x145334: 0x3e00008  jr          $ra
    ctx->pc = 0x145334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145334u;
        // 0x145338: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14533Cu;
    // 0x14533c: 0x0  nop
    ctx->pc = 0x14533cu;
    // NOP
    ctx->pc = 0x145340u;
}
