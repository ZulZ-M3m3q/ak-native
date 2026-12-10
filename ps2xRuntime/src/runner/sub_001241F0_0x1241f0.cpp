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

// Function: sub_001241F0
// Address: 0x1241f0 - 0x1242c8
void sub_001241F0_0x1241f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001241F0_0x1241f0");
#endif

    switch (ctx->pc) {
        case 0x124250u: goto label_124250;
        case 0x124294u: goto label_124294;
        case 0x1242a0u: goto label_1242a0;
        case 0x1242a8u: goto label_1242a8;
        case 0x1242b0u: goto label_1242b0;
        case 0x1242b8u: goto label_1242b8;
        case 0x1242c0u: goto label_1242c0;
        default: break;
    }

    ctx->pc = 0x1241f0u;

    // 0x1241f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1241f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1241f4: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x1241f4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x1241f8: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x1241f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1241fc: 0x8f8f86b8  lw          $t7, -0x7948($gp)
    ctx->pc = 0x1241fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124200: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x124200u;
    {
        const bool branch_taken_0x124200 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124200u;
        // 0x124204: 0x25ab0020  addiu       $t3, $t5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124200) {
            ctx->pc = 0x124244u;
            goto label_124244;
        }
    }
    ctx->pc = 0x124208u;
    // 0x124208: 0x8d6d0064  lw          $t5, 0x64($t3)
    ctx->pc = 0x124208u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 100)));
    // 0x12420c: 0x240c053c  addiu       $t4, $zero, 0x53C
    ctx->pc = 0x12420cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124210: 0x1ac6818  mult        $t5, $t5, $t4
    ctx->pc = 0x124210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x124214: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x124214u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x124218: 0x8daf02f4  lw          $t7, 0x2F4($t5)
    ctx->pc = 0x124218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 756)));
    // 0x12421c: 0x25ef03e8  addiu       $t7, $t7, 0x3E8
    ctx->pc = 0x12421cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1000));
    // 0x124220: 0xadaf02f4  sw          $t7, 0x2F4($t5)
    ctx->pc = 0x124220u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 756), GPR_U32(ctx, 15));
    // 0x124224: 0x8d6e0064  lw          $t6, 0x64($t3)
    ctx->pc = 0x124224u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 100)));
    // 0x124228: 0x1cc7018  mult        $t6, $t6, $t4
    ctx->pc = 0x124228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x12422c: 0x1cb6821  addu        $t5, $t6, $t3
    ctx->pc = 0x12422cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x124230: 0x8daf02f4  lw          $t7, 0x2F4($t5)
    ctx->pc = 0x124230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 756)));
    // 0x124234: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x124234u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x124238: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x124238u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x12423c: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x12423Cu;
    {
        const bool branch_taken_0x12423c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12423c) {
            ctx->pc = 0x124240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12423Cu;
            // 0x124240: 0xadae02f4  sw          $t6, 0x2F4($t5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 13), 756), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124244u;
            goto label_124244;
        }
    }
    ctx->pc = 0x124244u;
label_124244:
    // 0x124244: 0x3e00008  jr          $ra
    ctx->pc = 0x124244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12424Cu;
    // 0x12424c: 0x0  nop
    ctx->pc = 0x12424cu;
    // NOP
label_124250:
    // 0x124250: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124250u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x124254: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x124254u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x124258: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x124258u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12425c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x12425cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124260: 0x8f8b86b8  lw          $t3, -0x7948($gp)
    ctx->pc = 0x124260u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x124264: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x124264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x124268: 0x1160000d  beqz        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x124268u;
    {
        const bool branch_taken_0x124268 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x12426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124268u;
        // 0x12426c: 0x25ec0020  addiu       $t4, $t7, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124268) {
            ctx->pc = 0x1242A0u;
            goto label_1242a0;
        }
    }
    ctx->pc = 0x124270u;
    // 0x124270: 0x2cef0005  sltiu       $t7, $a3, 0x5
    ctx->pc = 0x124270u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x124274: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x124274u;
    {
        const bool branch_taken_0x124274 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124274u;
        // 0x124278: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124274) {
            ctx->pc = 0x1242A0u;
            goto label_1242a0;
        }
    }
    ctx->pc = 0x12427Cu;
    // 0x12427c: 0x77880  sll         $t7, $a3, 2
    ctx->pc = 0x12427cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x124280: 0x25ce84b4  addiu       $t6, $t6, -0x7B4C
    ctx->pc = 0x124280u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294935732));
    // 0x124284: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x124284u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x124288: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x124288u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12428c: 0x1a00008  jr          $t5
    ctx->pc = 0x12428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x124294u: goto label_124294;
            case 0x1242A8u: goto label_1242a8;
            case 0x1242B0u: goto label_1242b0;
            case 0x1242B8u: goto label_1242b8;
            case 0x1242C0u: goto label_1242c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12428Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x124294u;
label_124294:
    // 0x124294: 0x8d6f0040  lw          $t7, 0x40($t3)
    ctx->pc = 0x124294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 64)));
    // 0x124298: 0x8ded0188  lw          $t5, 0x188($t7)
    ctx->pc = 0x124298u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 392)));
    // 0x12429c: 0xade00188  sw          $zero, 0x188($t7)
    ctx->pc = 0x12429cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 392), GPR_U32(ctx, 0));
label_1242a0:
    // 0x1242a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1242A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1242A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242A0u;
        // 0x1242a4: 0xacad0000  sw          $t5, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1242A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1242A8u;
label_1242a8:
    // 0x1242a8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1242A8u;
    {
        const bool branch_taken_0x1242a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242A8u;
        // 0x1242ac: 0x858d03ac  lh          $t5, 0x3AC($t4) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 940)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242a8) {
            ctx->pc = 0x1242A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1242a0;
        }
    }
    ctx->pc = 0x1242B0u;
label_1242b0:
    // 0x1242b0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1242B0u;
    {
        const bool branch_taken_0x1242b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242B0u;
        // 0x1242b4: 0x858d08e8  lh          $t5, 0x8E8($t4) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242b0) {
            ctx->pc = 0x1242A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1242a0;
        }
    }
    ctx->pc = 0x1242B8u;
label_1242b8:
    // 0x1242b8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1242B8u;
    {
        const bool branch_taken_0x1242b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242B8u;
        // 0x1242bc: 0x858d03ae  lh          $t5, 0x3AE($t4) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 942)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242b8) {
            ctx->pc = 0x1242A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1242a0;
        }
    }
    ctx->pc = 0x1242C0u;
label_1242c0:
    // 0x1242c0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1242C0u;
    {
        const bool branch_taken_0x1242c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1242C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1242C0u;
        // 0x1242c4: 0x858d08ea  lh          $t5, 0x8EA($t4) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 2282)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1242c0) {
            ctx->pc = 0x1242A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1242a0;
        }
    }
    ctx->pc = 0x1242C8u;
}
