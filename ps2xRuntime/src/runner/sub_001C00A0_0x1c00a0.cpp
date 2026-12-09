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

// Function: sub_001C00A0
// Address: 0x1c00a0 - 0x1c0140
void sub_001C00A0_0x1c00a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C00A0_0x1c00a0");
#endif

    switch (ctx->pc) {
        case 0x1c00ccu: goto label_1c00cc;
        case 0x1c00e4u: goto label_1c00e4;
        case 0x1c0104u: goto label_1c0104;
        case 0x1c0110u: goto label_1c0110;
        case 0x1c0114u: goto label_1c0114;
        case 0x1c0124u: goto label_1c0124;
        default: break;
    }

    ctx->pc = 0x1c00a0u;

    // 0x1c00a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c00a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c00a4: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x1c00a4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00a8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1c00a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x1c00ac: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1c00acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1c00b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c00b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c00b4: 0x24910130  addiu       $s1, $a0, 0x130
    ctx->pc = 0x1c00b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 304));
    // 0x1c00b8: 0x24900144  addiu       $s0, $a0, 0x144
    ctx->pc = 0x1c00b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 324));
    // 0x1c00bc: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x1c00bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1c00c0: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1c00c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1c00c4: 0x11f00012  beq         $t7, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C00C4u;
    {
        const bool branch_taken_0x1c00c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x1C00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C00C4u;
        // 0x1c00c8: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c00c4) {
            ctx->pc = 0x1C0110u;
            goto label_1c0110;
        }
    }
    ctx->pc = 0x1C00CCu;
label_1c00cc:
    // 0x1c00cc: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1c00ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c00d0: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x1c00d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1c00d4: 0x14ad0013  bne         $a1, $t5, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C00D4u;
    {
        const bool branch_taken_0x1c00d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 13));
        ctx->pc = 0x1C00D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C00D4u;
        // 0x1c00d8: 0x25ee0008  addiu       $t6, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c00d4) {
            ctx->pc = 0x1C0124u;
            goto label_1c0124;
        }
    }
    ctx->pc = 0x1C00DCu;
    // 0x1c00dc: 0xc06ff18  jal         func_1BFC60
    ctx->pc = 0x1C00DCu;
    SET_GPR_U32(ctx, 31, 0x1C00E4u);
    ctx->pc = 0x1C00E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C00DCu;
    // 0x1c00e0: 0x8dc60004  lw          $a2, 0x4($t6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFC60u, 0x1C00DCu, 0x1C00E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C00E4u;
label_1c00e4:
    // 0x1c00e4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1c00e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c00e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c00e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00ec: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1c00ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1c00f0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c00f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c00f4: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x1c00f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x1c00f8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1c00f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1c00fc: 0xc0933dc  jal         func_24CF70
    ctx->pc = 0x1C00FCu;
    SET_GPR_U32(ctx, 31, 0x1C0104u);
    ctx->pc = 0x1C0100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C00FCu;
    // 0x1c0100: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CF70u, 0x1C00FCu, 0x1C0104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0104u;
label_1c0104:
    // 0x1c0104: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c0104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0108: 0xc0933ce  jal         func_24CF38
    ctx->pc = 0x1C0108u;
    SET_GPR_U32(ctx, 31, 0x1C0110u);
    ctx->pc = 0x1C010Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0108u;
    // 0x1c010c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24CF38u, 0x1C0108u, 0x1C0110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0110u;
label_1c0110:
    // 0x1c0110: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x1c0110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c0114:
    // 0x1c0114: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x1c0114u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c0118: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c0118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c011c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C011Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C011Cu;
        // 0x1c0120: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C011Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0124u;
label_1c0124:
    // 0x1c0124: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1c0124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1c0128: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c0128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1c012c: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x1c012cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x1c0130: 0x15f0ffe6  bne         $t7, $s0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1C0130u;
    {
        const bool branch_taken_0x1c0130 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x1C0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0130u;
        // 0x1c0134: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0130) {
            ctx->pc = 0x1C00CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c00cc;
        }
    }
    ctx->pc = 0x1C0138u;
    // 0x1c0138: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1C0138u;
    {
        const bool branch_taken_0x1c0138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0138u;
        // 0x1c013c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0138) {
            ctx->pc = 0x1C0114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0114;
        }
    }
    ctx->pc = 0x1C0140u;
}
