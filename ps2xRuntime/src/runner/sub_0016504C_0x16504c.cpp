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

// Function: sub_0016504C
// Address: 0x16504c - 0x165174
void sub_0016504C_0x16504c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016504C_0x16504c");
#endif

    switch (ctx->pc) {
        case 0x16507cu: goto label_16507c;
        case 0x1650a8u: goto label_1650a8;
        case 0x1650b4u: goto label_1650b4;
        case 0x1650f8u: goto label_1650f8;
        case 0x165100u: goto label_165100;
        case 0x165114u: goto label_165114;
        case 0x165130u: goto label_165130;
        case 0x165160u: goto label_165160;
        default: break;
    }

    ctx->pc = 0x16504cu;

    // 0x16504c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16504cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x165050: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x165050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x165054: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x165054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x165058: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x165058u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16505c: 0x8f8f9380  lw          $t7, -0x6C80($gp)
    ctx->pc = 0x16505cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x165060: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x165060u;
    {
        const bool branch_taken_0x165060 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x165060) {
            ctx->pc = 0x1650F8u;
            goto label_1650f8;
        }
    }
    ctx->pc = 0x165068u;
    // 0x165068: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x165068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x16506c: 0x248470c0  addiu       $a0, $a0, 0x70C0
    ctx->pc = 0x16506cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28864));
    // 0x165070: 0x8f859380  lw          $a1, -0x6C80($gp)
    ctx->pc = 0x165070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x165074: 0xc0593ec  jal         func_164FB0
    ctx->pc = 0x165074u;
    SET_GPR_U32(ctx, 31, 0x16507Cu);
    ctx->pc = 0x165078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165074u;
    // 0x165078: 0x24060202  addiu       $a2, $zero, 0x202 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164FB0u, 0x165074u, 0x16507Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16507Cu;
label_16507c:
    // 0x16507c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x16507cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165080: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x165080u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x165084: 0x8f8e9380  lw          $t6, -0x6C80($gp)
    ctx->pc = 0x165084u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x165088: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x165088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x16508c: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x16508Cu;
    {
        const bool branch_taken_0x16508c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x16508c) {
            ctx->pc = 0x1650B4u;
            goto label_1650b4;
        }
    }
    ctx->pc = 0x165094u;
    // 0x165094: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x165094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x165098: 0x248470c0  addiu       $a0, $a0, 0x70C0
    ctx->pc = 0x165098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28864));
    // 0x16509c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16509cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1650a0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1650A0u;
    SET_GPR_U32(ctx, 31, 0x1650A8u);
    ctx->pc = 0x1650A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1650A0u;
    // 0x1650a4: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1650A0u, 0x1650A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1650A8u;
label_1650a8:
    // 0x1650a8: 0xaf809380  sw          $zero, -0x6C80($gp)
    ctx->pc = 0x1650a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939520), GPR_U32(ctx, 0));
    // 0x1650ac: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1650ACu;
    {
        const bool branch_taken_0x1650ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1650ac) {
            ctx->pc = 0x1650F8u;
            goto label_1650f8;
        }
    }
    ctx->pc = 0x1650B4u;
label_1650b4:
    // 0x1650b4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1650b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1650b8: 0x19e0000f  blez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1650B8u;
    {
        const bool branch_taken_0x1650b8 = (GPR_S64(ctx, 15) <= 0);
        if (branch_taken_0x1650b8) {
            ctx->pc = 0x1650F8u;
            goto label_1650f8;
        }
    }
    ctx->pc = 0x1650C0u;
    // 0x1650c0: 0x8f8e9380  lw          $t6, -0x6C80($gp)
    ctx->pc = 0x1650c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x1650c4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1650c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1650c8: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1650c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1650cc: 0xaf8f9380  sw          $t7, -0x6C80($gp)
    ctx->pc = 0x1650ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939520), GPR_U32(ctx, 15));
    // 0x1650d0: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x1650d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x1650d4: 0x25ce70c0  addiu       $t6, $t6, 0x70C0
    ctx->pc = 0x1650d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 28864));
    // 0x1650d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1650d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1650dc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1650dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1650e0: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x1650e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x1650e4: 0x248470c0  addiu       $a0, $a0, 0x70C0
    ctx->pc = 0x1650e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28864));
    // 0x1650e8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1650e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1650ec: 0x8f869380  lw          $a2, -0x6C80($gp)
    ctx->pc = 0x1650ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x1650f0: 0xc07ff6f  jal         func_1FFDBC
    ctx->pc = 0x1650F0u;
    SET_GPR_U32(ctx, 31, 0x1650F8u);
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1650F0u, 0x1650F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1650F8u;
label_1650f8:
    // 0x1650f8: 0xafc00000  sw          $zero, 0x0($fp)
    ctx->pc = 0x1650f8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 0));
    // 0x1650fc: 0xa3c00004  sb          $zero, 0x4($fp)
    ctx->pc = 0x1650fcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 4), (uint8_t)GPR_U32(ctx, 0));
label_165100:
    // 0x165100: 0x27cf0004  addiu       $t7, $fp, 0x4
    ctx->pc = 0x165100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x165104: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x165104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165108: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x165108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16510c: 0xc0593da  jal         func_164F68
    ctx->pc = 0x16510Cu;
    SET_GPR_U32(ctx, 31, 0x165114u);
    ctx->pc = 0x165110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16510Cu;
    // 0x165110: 0x24060202  addiu       $a2, $zero, 0x202 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 514));
    ctx->in_delay_slot = false;
    ctx->pc = 0x164F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164F68u, 0x16510Cu, 0x165114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165114u;
label_165114:
    // 0x165114: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x165114u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165118: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x165118u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x16511c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x16511cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x165120: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x165120u;
    {
        const bool branch_taken_0x165120 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x165120) {
            ctx->pc = 0x165130u;
            goto label_165130;
        }
    }
    ctx->pc = 0x165128u;
    // 0x165128: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x165128u;
    {
        const bool branch_taken_0x165128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x165128) {
            ctx->pc = 0x165160u;
            goto label_165160;
        }
    }
    ctx->pc = 0x165130u;
label_165130:
    // 0x165130: 0x278c9384  addiu       $t4, $gp, -0x6C7C
    ctx->pc = 0x165130u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939524));
    // 0x165134: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x165134u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x165138: 0x1c0782d  daddu       $t7, $t6, $zero
    ctx->pc = 0x165138u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16513c: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x16513cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165140: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x165140u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x165144: 0x25ef74c0  addiu       $t7, $t7, 0x74C0
    ctx->pc = 0x165144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29888));
    // 0x165148: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x165148u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x16514c: 0x93cf0004  lbu         $t7, 0x4($fp)
    ctx->pc = 0x16514cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x165150: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x165150u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x165154: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x165154u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x165158: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x165158u;
    {
        const bool branch_taken_0x165158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165158u;
        // 0x16515c: 0xad8e0000  sw          $t6, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165158) {
            ctx->pc = 0x165100u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165100;
        }
    }
    ctx->pc = 0x165160u;
label_165160:
    // 0x165160: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x165160u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165164: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x165164u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165168: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x165168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16516c: 0x3e00008  jr          $ra
    ctx->pc = 0x16516Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16516Cu;
        // 0x165170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16516Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165174u;
}
