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

// Function: sub_00133458
// Address: 0x133458 - 0x1334f0
void sub_00133458_0x133458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133458_0x133458");
#endif

    switch (ctx->pc) {
        case 0x133458u: goto label_133458;
        case 0x13345cu: goto label_13345c;
        case 0x133460u: goto label_133460;
        case 0x133464u: goto label_133464;
        case 0x133468u: goto label_133468;
        case 0x13346cu: goto label_13346c;
        case 0x133470u: goto label_133470;
        case 0x133474u: goto label_133474;
        case 0x133478u: goto label_133478;
        case 0x13347cu: goto label_13347c;
        case 0x133480u: goto label_133480;
        case 0x133484u: goto label_133484;
        case 0x133488u: goto label_133488;
        case 0x13348cu: goto label_13348c;
        case 0x133490u: goto label_133490;
        case 0x133494u: goto label_133494;
        case 0x133498u: goto label_133498;
        case 0x13349cu: goto label_13349c;
        case 0x1334a0u: goto label_1334a0;
        case 0x1334a4u: goto label_1334a4;
        case 0x1334a8u: goto label_1334a8;
        case 0x1334acu: goto label_1334ac;
        case 0x1334b0u: goto label_1334b0;
        case 0x1334b4u: goto label_1334b4;
        case 0x1334b8u: goto label_1334b8;
        case 0x1334bcu: goto label_1334bc;
        case 0x1334c0u: goto label_1334c0;
        case 0x1334c4u: goto label_1334c4;
        case 0x1334c8u: goto label_1334c8;
        case 0x1334ccu: goto label_1334cc;
        case 0x1334d0u: goto label_1334d0;
        case 0x1334d4u: goto label_1334d4;
        case 0x1334d8u: goto label_1334d8;
        case 0x1334dcu: goto label_1334dc;
        case 0x1334e0u: goto label_1334e0;
        case 0x1334e4u: goto label_1334e4;
        case 0x1334e8u: goto label_1334e8;
        case 0x1334ecu: goto label_1334ec;
        default: break;
    }

    ctx->pc = 0x133458u;

label_133458:
    // 0x133458: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x133458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_13345c:
    // 0x13345c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x13345cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_133460:
    // 0x133460: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x133460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_133464:
    // 0x133464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x133464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_133468:
    // 0x133468: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x133468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_13346c:
    // 0x13346c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x13346cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_133470:
    // 0x133470: 0x40f809  jalr        $v0
label_133474:
    if (ctx->pc == 0x133474u) {
        ctx->pc = 0x133474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133470u;
        // 0x133474: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133478u;
        goto label_133478;
    }
    ctx->pc = 0x133470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133478u);
        ctx->pc = 0x133474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133470u;
        // 0x133474: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133470u, 0x133478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133478u;
label_133478:
    // 0x133478: 0x240f0032  addiu       $t7, $zero, 0x32
    ctx->pc = 0x133478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_13347c:
    // 0x13347c: 0x144f0019  bne         $v0, $t7, . + 4 + (0x19 << 2)
label_133480:
    if (ctx->pc == 0x133480u) {
        ctx->pc = 0x133480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13347Cu;
        // 0x133480: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133484u;
        goto label_133484;
    }
    ctx->pc = 0x13347Cu;
    {
        const bool branch_taken_0x13347c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x133480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13347Cu;
        // 0x133480: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13347c) {
            ctx->pc = 0x1334E4u;
            goto label_1334e4;
        }
    }
    ctx->pc = 0x133484u;
label_133484:
    // 0x133484: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x133484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_133488:
    // 0x133488: 0x8e0b0018  lw          $t3, 0x18($s0)
    ctx->pc = 0x133488u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_13348c:
    // 0x13348c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x13348cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_133490:
    // 0x133490: 0x25ef07d0  addiu       $t7, $t7, 0x7D0
    ctx->pc = 0x133490u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2000));
label_133494:
    // 0x133494: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x133494u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_133498:
    // 0x133498: 0x8e0c0014  lw          $t4, 0x14($s0)
    ctx->pc = 0x133498u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_13349c:
    // 0x13349c: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x13349cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
label_1334a0:
    // 0x1334a0: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x1334a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
label_1334a4:
    // 0x1334a4: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x1334a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
label_1334a8:
    // 0x1334a8: 0xafad000c  sw          $t5, 0xC($sp)
    ctx->pc = 0x1334a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 13));
label_1334ac:
    // 0x1334ac: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x1334acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_1334b0:
    // 0x1334b0: 0xafab0004  sw          $t3, 0x4($sp)
    ctx->pc = 0x1334b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
label_1334b4:
    // 0x1334b4: 0xc040df4  jal         func_1037D0
label_1334b8:
    if (ctx->pc == 0x1334B8u) {
        ctx->pc = 0x1334B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334B4u;
        // 0x1334b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1334BCu;
        goto label_1334bc;
    }
    ctx->pc = 0x1334B4u;
    SET_GPR_U32(ctx, 31, 0x1334BCu);
    ctx->pc = 0x1334B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334B4u;
    // 0x1334b8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1334B4u, 0x1334BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334BCu;
label_1334bc:
    // 0x1334bc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1334bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1334c0:
    // 0x1334c0: 0xc0406d8  jal         func_101B60
label_1334c4:
    if (ctx->pc == 0x1334C4u) {
        ctx->pc = 0x1334C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334C0u;
        // 0x1334c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1334C8u;
        goto label_1334c8;
    }
    ctx->pc = 0x1334C0u;
    SET_GPR_U32(ctx, 31, 0x1334C8u);
    ctx->pc = 0x1334C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334C0u;
    // 0x1334c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B60u, 0x1334C0u, 0x1334C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334C8u;
label_1334c8:
    // 0x1334c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1334c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1334cc:
    // 0x1334cc: 0xc040784  jal         func_101E10
label_1334d0:
    if (ctx->pc == 0x1334D0u) {
        ctx->pc = 0x1334D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334CCu;
        // 0x1334d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1334D4u;
        goto label_1334d4;
    }
    ctx->pc = 0x1334CCu;
    SET_GPR_U32(ctx, 31, 0x1334D4u);
    ctx->pc = 0x1334D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1334CCu;
    // 0x1334d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101E10u, 0x1334CCu, 0x1334D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1334D4u;
label_1334d4:
    // 0x1334d4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1334d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1334d8:
    // 0x1334d8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1334d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1334dc:
    // 0x1334dc: 0x3e00008  jr          $ra
label_1334e0:
    if (ctx->pc == 0x1334E0u) {
        ctx->pc = 0x1334E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334DCu;
        // 0x1334e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1334E4u;
        goto label_1334e4;
    }
    ctx->pc = 0x1334DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1334E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334DCu;
        // 0x1334e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1334DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1334E4u;
label_1334e4:
    // 0x1334e4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_1334e8:
    if (ctx->pc == 0x1334E8u) {
        ctx->pc = 0x1334E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334E4u;
        // 0x1334e8: 0xa20f0004  sb          $t7, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1334ECu;
        goto label_1334ec;
    }
    ctx->pc = 0x1334E4u;
    {
        const bool branch_taken_0x1334e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1334E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1334E4u;
        // 0x1334e8: 0xa20f0004  sb          $t7, 0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1334e4) {
            ctx->pc = 0x1334D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1334d4;
        }
    }
    ctx->pc = 0x1334ECu;
label_1334ec:
    // 0x1334ec: 0x0  nop
    ctx->pc = 0x1334ecu;
    // NOP
    ctx->pc = 0x1334f0u;
}
