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

// Function: sub_00225648
// Address: 0x225648 - 0x225728
void sub_00225648_0x225648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225648_0x225648");
#endif

    switch (ctx->pc) {
        case 0x225680u: goto label_225680;
        case 0x2256a8u: goto label_2256a8;
        case 0x2256c8u: goto label_2256c8;
        case 0x2256ecu: goto label_2256ec;
        case 0x225708u: goto label_225708;
        default: break;
    }

    ctx->pc = 0x225648u;

    // 0x225648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x225648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22564c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x22564cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x225650: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x225650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x225654: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x225654u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225658: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x225658u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x22565c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x22565cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225660: 0xa3cf0004  sb          $t7, 0x4($fp)
    ctx->pc = 0x225660u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 15));
    // 0x225664: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x225664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225668: 0x91ef0001  lbu         $t7, 0x1($t7)
    ctx->pc = 0x225668u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
    // 0x22566c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x22566Cu;
    {
        const bool branch_taken_0x22566c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x22566c) {
            ctx->pc = 0x225680u;
            goto label_225680;
        }
    }
    ctx->pc = 0x225674u;
    // 0x225674: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x225674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x225678: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x225678u;
    {
        const bool branch_taken_0x225678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225678u;
        // 0x22567c: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225678) {
            ctx->pc = 0x225710u;
            goto label_225710;
        }
    }
    ctx->pc = 0x225680u;
label_225680:
    // 0x225680: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x225680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x225684: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x225684u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x225688: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x225688u;
    {
        const bool branch_taken_0x225688 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x225688) {
            ctx->pc = 0x2256A8u;
            goto label_2256a8;
        }
    }
    ctx->pc = 0x225690u;
    // 0x225690: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x225690u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x225694: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x225694u;
    {
        const bool branch_taken_0x225694 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x225694) {
            ctx->pc = 0x2256A8u;
            goto label_2256a8;
        }
    }
    ctx->pc = 0x22569Cu;
    // 0x22569c: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x22569cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x2256a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2256A0u;
    {
        const bool branch_taken_0x2256a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2256A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256A0u;
        // 0x2256a4: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2256a0) {
            ctx->pc = 0x225710u;
            goto label_225710;
        }
    }
    ctx->pc = 0x2256A8u;
label_2256a8:
    // 0x2256a8: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x2256a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x2256ac: 0x27ce0008  addiu       $t6, $fp, 0x8
    ctx->pc = 0x2256acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x2256b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2256b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2256b4: 0x25ef0048  addiu       $t7, $t7, 0x48
    ctx->pc = 0x2256b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x2256b8: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x2256b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2256bc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2256bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2256c0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x2256C0u;
    SET_GPR_U32(ctx, 31, 0x2256C8u);
    ctx->pc = 0x2256C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2256C0u;
    // 0x2256c4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x2256C0u, 0x2256C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2256C8u;
label_2256c8:
    // 0x2256c8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x2256c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2256cc: 0x5e00007  bltz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x2256CCu;
    {
        const bool branch_taken_0x2256cc = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x2256cc) {
            ctx->pc = 0x2256ECu;
            goto label_2256ec;
        }
    }
    ctx->pc = 0x2256D4u;
    // 0x2256d4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x2256d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x2256d8: 0x29ef0259  slti        $t7, $t7, 0x259
    ctx->pc = 0x2256d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)601) ? 1 : 0);
    // 0x2256dc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2256DCu;
    {
        const bool branch_taken_0x2256dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2256dc) {
            ctx->pc = 0x2256ECu;
            goto label_2256ec;
        }
    }
    ctx->pc = 0x2256E4u;
    // 0x2256e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2256E4u;
    {
        const bool branch_taken_0x2256e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2256e4) {
            ctx->pc = 0x225708u;
            goto label_225708;
        }
    }
    ctx->pc = 0x2256ECu;
label_2256ec:
    // 0x2256ec: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x2256ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x2256f0: 0x3c0e0008  lui         $t6, 0x8
    ctx->pc = 0x2256f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8 << 16));
    // 0x2256f4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x2256f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x2256f8: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x2256f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x2256fc: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2256fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x225700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x225700u;
    {
        const bool branch_taken_0x225700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225700u;
        // 0x225704: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225700) {
            ctx->pc = 0x225710u;
            goto label_225710;
        }
    }
    ctx->pc = 0x225708u;
label_225708:
    // 0x225708: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x225708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x22570c: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x22570cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_225710:
    // 0x225710: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x225710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x225714: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x225714u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225718: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x225718u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22571c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x22571cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x225720: 0x3e00008  jr          $ra
    ctx->pc = 0x225720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225720u;
        // 0x225724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225728u;
}
