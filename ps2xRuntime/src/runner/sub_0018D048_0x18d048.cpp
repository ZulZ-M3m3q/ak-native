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

// Function: sub_0018D048
// Address: 0x18d048 - 0x18d180
void sub_0018D048_0x18d048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D048_0x18d048");
#endif

    switch (ctx->pc) {
        case 0x18d080u: goto label_18d080;
        case 0x18d098u: goto label_18d098;
        case 0x18d0b8u: goto label_18d0b8;
        case 0x18d0dcu: goto label_18d0dc;
        case 0x18d0e8u: goto label_18d0e8;
        case 0x18d0f4u: goto label_18d0f4;
        case 0x18d0f8u: goto label_18d0f8;
        case 0x18d118u: goto label_18d118;
        case 0x18d124u: goto label_18d124;
        case 0x18d13cu: goto label_18d13c;
        case 0x18d154u: goto label_18d154;
        case 0x18d174u: goto label_18d174;
        default: break;
    }

    ctx->pc = 0x18d048u;

    // 0x18d048: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18d048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18d04c: 0x8f8f9c20  lw          $t7, -0x63E0($gp)
    ctx->pc = 0x18d04cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941728)));
    // 0x18d050: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x18d050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x18d054: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18d054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18d058: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18d058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18d05c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18d05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18d060: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x18d060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x18d064: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x18d064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x18d068: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D068u;
    {
        const bool branch_taken_0x18d068 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D068u;
        // 0x18d06c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d068) {
            ctx->pc = 0x18D080u;
            goto label_18d080;
        }
    }
    ctx->pc = 0x18D070u;
    // 0x18d070: 0x8f8e9c24  lw          $t6, -0x63DC($gp)
    ctx->pc = 0x18d070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x18d074: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18d074u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d078: 0x1dc0002f  bgtz        $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x18D078u;
    {
        const bool branch_taken_0x18d078 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x18D07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D078u;
        // 0x18d07c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d078) {
            ctx->pc = 0x18D138u;
            goto label_18d138;
        }
    }
    ctx->pc = 0x18D080u;
label_18d080:
    // 0x18d080: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18d080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d084: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x18d084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d088: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x18d088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18d08c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18d08cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d090: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x18D090u;
    SET_GPR_U32(ctx, 31, 0x18D098u);
    ctx->pc = 0x18D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D090u;
    // 0x18d094: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x18D090u, 0x18D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D098u;
label_18d098:
    // 0x18d098: 0x8f929c20  lw          $s2, -0x63E0($gp)
    ctx->pc = 0x18d098u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941728)));
    // 0x18d09c: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x18D09Cu;
    {
        const bool branch_taken_0x18d09c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D09Cu;
        // 0x18d0a0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d09c) {
            ctx->pc = 0x18D0F4u;
            goto label_18d0f4;
        }
    }
    ctx->pc = 0x18D0A4u;
    // 0x18d0a4: 0x8f8c9c24  lw          $t4, -0x63DC($gp)
    ctx->pc = 0x18d0a4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x18d0a8: 0x1980000a  blez        $t4, . + 4 + (0xA << 2)
    ctx->pc = 0x18D0A8u;
    {
        const bool branch_taken_0x18d0a8 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x18D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0A8u;
        // 0x18d0ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0a8) {
            ctx->pc = 0x18D0D4u;
            goto label_18d0d4;
        }
    }
    ctx->pc = 0x18D0B0u;
    // 0x18d0b0: 0x264e0104  addiu       $t6, $s2, 0x104
    ctx->pc = 0x18d0b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 260));
    // 0x18d0b4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x18d0b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_18d0b8:
    // 0x18d0b8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x18d0b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x18d0bc: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x18D0BCu;
    {
        const bool branch_taken_0x18d0bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0BCu;
        // 0x18d0c0: 0x25ce0108  addiu       $t6, $t6, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0bc) {
            ctx->pc = 0x18D118u;
            goto label_18d118;
        }
    }
    ctx->pc = 0x18D0C4u;
    // 0x18d0c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18d0c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18d0c8: 0x22c782a  slt         $t7, $s1, $t4
    ctx->pc = 0x18d0c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x18d0cc: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18D0CCu;
    {
        const bool branch_taken_0x18d0cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D0CCu;
        // 0x18d0d0: 0x26100108  addiu       $s0, $s0, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d0cc) {
            ctx->pc = 0x18D0B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d0b8;
        }
    }
    ctx->pc = 0x18D0D4u;
label_18d0d4:
    // 0x18d0d4: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x18D0D4u;
    SET_GPR_U32(ctx, 31, 0x18D0DCu);
    ctx->pc = 0x18D0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D0D4u;
    // 0x18d0d8: 0x8e440100  lw          $a0, 0x100($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x18D0D4u, 0x18D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D0DCu;
label_18d0dc:
    // 0x18d0dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18d0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d0e0: 0xc0805d4  jal         func_201750
    ctx->pc = 0x18D0E0u;
    SET_GPR_U32(ctx, 31, 0x18D0E8u);
    ctx->pc = 0x18D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D0E0u;
    // 0x18d0e4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x18D0E0u, 0x18D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D0E8u;
label_18d0e8:
    // 0x18d0e8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18d0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d0ec: 0xae540100  sw          $s4, 0x100($s2)
    ctx->pc = 0x18d0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 20));
    // 0x18d0f0: 0xae4f0104  sw          $t7, 0x104($s2)
    ctx->pc = 0x18d0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 15));
label_18d0f4:
    // 0x18d0f4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x18d0f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_18d0f8:
    // 0x18d0f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18d0f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d0fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18d0fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18d100: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18d100u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d104: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x18d104u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18d108: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x18d108u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18d10c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x18d10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x18d110: 0x3e00008  jr          $ra
    ctx->pc = 0x18D110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D110u;
        // 0x18d114: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D118u;
label_18d118:
    // 0x18d118: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x18d118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d11c: 0xc0805d4  jal         func_201750
    ctx->pc = 0x18D11Cu;
    SET_GPR_U32(ctx, 31, 0x18D124u);
    ctx->pc = 0x18D120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D11Cu;
    // 0x18d120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x18D11Cu, 0x18D124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D124u;
label_18d124:
    // 0x18d124: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18d124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d128: 0xae140100  sw          $s4, 0x100($s0)
    ctx->pc = 0x18d128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 20));
    // 0x18d12c: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x18D12Cu;
    {
        const bool branch_taken_0x18d12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D12Cu;
        // 0x18d130: 0xae0f0104  sw          $t7, 0x104($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 260), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d12c) {
            ctx->pc = 0x18D0F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d0f4;
        }
    }
    ctx->pc = 0x18D134u;
    // 0x18d134: 0x0  nop
    ctx->pc = 0x18d134u;
    // NOP
label_18d138:
    // 0x18d138: 0x1f28021  addu        $s0, $t7, $s2
    ctx->pc = 0x18d138u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_18d13c:
    // 0x18d13c: 0x8e0f0104  lw          $t7, 0x104($s0)
    ctx->pc = 0x18d13cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 260)));
    // 0x18d140: 0x26520108  addiu       $s2, $s2, 0x108
    ctx->pc = 0x18d140u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 264));
    // 0x18d144: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18D144u;
    {
        const bool branch_taken_0x18d144 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D144u;
        // 0x18d148: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d144) {
            ctx->pc = 0x18D15Cu;
            goto label_18d15c;
        }
    }
    ctx->pc = 0x18D14Cu;
    // 0x18d14c: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x18D14Cu;
    SET_GPR_U32(ctx, 31, 0x18D154u);
    ctx->pc = 0x18D150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D14Cu;
    // 0x18d150: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x18D14Cu, 0x18D154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D154u;
label_18d154:
    // 0x18d154: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18D154u;
    {
        const bool branch_taken_0x18d154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D154u;
        // 0x18d158: 0x8f8e9c24  lw          $t6, -0x63DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d154) {
            ctx->pc = 0x18D174u;
            goto label_18d174;
        }
    }
    ctx->pc = 0x18D15Cu;
label_18d15c:
    // 0x18d15c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x18d15cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18d160: 0x22e782a  slt         $t7, $s1, $t6
    ctx->pc = 0x18d160u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x18d164: 0x11e0ffc6  beqz        $t7, . + 4 + (-0x3A << 2)
    ctx->pc = 0x18D164u;
    {
        const bool branch_taken_0x18d164 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D164u;
        // 0x18d168: 0x8f8f9c20  lw          $t7, -0x63E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d164) {
            ctx->pc = 0x18D080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d080;
        }
    }
    ctx->pc = 0x18D16Cu;
    // 0x18d16c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x18D16Cu;
    {
        const bool branch_taken_0x18d16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D16Cu;
        // 0x18d170: 0x1f28021  addu        $s0, $t7, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d16c) {
            ctx->pc = 0x18D13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d13c;
        }
    }
    ctx->pc = 0x18D174u;
label_18d174:
    // 0x18d174: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x18D174u;
    {
        const bool branch_taken_0x18d174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18D178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D174u;
        // 0x18d178: 0x8e020100  lw          $v0, 0x100($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18d174) {
            ctx->pc = 0x18D0F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18d0f8;
        }
    }
    ctx->pc = 0x18D17Cu;
    // 0x18d17c: 0x0  nop
    ctx->pc = 0x18d17cu;
    // NOP
    ctx->pc = 0x18d180u;
}
