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

// Function: sub_00123DD8
// Address: 0x123dd8 - 0x123f18
void sub_00123DD8_0x123dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123DD8_0x123dd8");
#endif

    switch (ctx->pc) {
        case 0x123e18u: goto label_123e18;
        case 0x123e50u: goto label_123e50;
        case 0x123e9cu: goto label_123e9c;
        case 0x123ea0u: goto label_123ea0;
        case 0x123ea8u: goto label_123ea8;
        case 0x123eb0u: goto label_123eb0;
        case 0x123eb8u: goto label_123eb8;
        case 0x123ec0u: goto label_123ec0;
        case 0x123ec8u: goto label_123ec8;
        case 0x123ed0u: goto label_123ed0;
        default: break;
    }

    ctx->pc = 0x123dd8u;

    // 0x123dd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x123dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x123ddc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123de0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x123de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x123de4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x123de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x123de8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x123de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x123dec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x123decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123df0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x123df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x123df4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x123df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123df8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x123df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x123dfc: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x123dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123e00: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x123E00u;
    {
        const bool branch_taken_0x123e00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E00u;
        // 0x123e04: 0x8cf30000  lw          $s3, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e00) {
            ctx->pc = 0x123E2Cu;
            goto label_123e2c;
        }
    }
    ctx->pc = 0x123E08u;
    // 0x123e08: 0x8def0040  lw          $t7, 0x40($t7)
    ctx->pc = 0x123e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123e0c: 0x25f10020  addiu       $s1, $t7, 0x20
    ctx->pc = 0x123e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x123e10: 0xc044828  jal         func_1120A0
    ctx->pc = 0x123E10u;
    SET_GPR_U32(ctx, 31, 0x123E18u);
    ctx->pc = 0x123E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123E10u;
    // 0x123e14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x123E10u, 0x123E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123E18u;
label_123e18:
    // 0x123e18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x123E18u;
    {
        const bool branch_taken_0x123e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E18u;
        // 0x123e1c: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e18) {
            ctx->pc = 0x123E2Cu;
            goto label_123e2c;
        }
    }
    ctx->pc = 0x123E20u;
    // 0x123e20: 0x26f7818  mult        $t7, $s3, $t7
    ctx->pc = 0x123e20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123e24: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x123e24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x123e28: 0x8df205a8  lw          $s2, 0x5A8($t7)
    ctx->pc = 0x123e28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1448)));
label_123e2c:
    // 0x123e2c: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x123e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x123e30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x123e30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x123e34: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x123e34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x123e38: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x123e38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123e3c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x123e3cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x123e40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x123e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x123e44: 0x3e00008  jr          $ra
    ctx->pc = 0x123E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E44u;
        // 0x123e48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123E4Cu;
    // 0x123e4c: 0x0  nop
    ctx->pc = 0x123e4cu;
    // NOP
label_123e50:
    // 0x123e50: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123e50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123e54: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x123e54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123e58: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x123e58u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123e5c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x123E5Cu;
    {
        const bool branch_taken_0x123e5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E5Cu;
        // 0x123e60: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e5c) {
            ctx->pc = 0x123EA0u;
            goto label_123ea0;
        }
    }
    ctx->pc = 0x123E64u;
    // 0x123e64: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x123e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123e68: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123e68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123e6c: 0xef7818  mult        $t7, $a3, $t7
    ctx->pc = 0x123e6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123e70: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x123e70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x123e74: 0x8dc704e8  lw          $a3, 0x4E8($t6)
    ctx->pc = 0x123e74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1256)));
    // 0x123e78: 0x2cef0014  sltiu       $t7, $a3, 0x14
    ctx->pc = 0x123e78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x123e7c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x123E7Cu;
    {
        const bool branch_taken_0x123e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123E7Cu;
        // 0x123e80: 0x77880  sll         $t7, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123e7c) {
            ctx->pc = 0x123E9Cu;
            goto label_123e9c;
        }
    }
    ctx->pc = 0x123E84u;
    // 0x123e84: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x123e84u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x123e88: 0x25ce8464  addiu       $t6, $t6, -0x7B9C
    ctx->pc = 0x123e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294935652));
    // 0x123e8c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x123e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x123e90: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x123e90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x123e94: 0x1a00008  jr          $t5
    ctx->pc = 0x123E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x123E9Cu: goto label_123e9c;
            case 0x123EA8u: goto label_123ea8;
            case 0x123EB0u: goto label_123eb0;
            case 0x123EB8u: goto label_123eb8;
            case 0x123EC0u: goto label_123ec0;
            case 0x123EC8u: goto label_123ec8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123E94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x123E9Cu;
label_123e9c:
    // 0x123e9c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x123e9cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_123ea0:
    // 0x123ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x123EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EA0u;
        // 0x123ea4: 0xacae0000  sw          $t6, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123EA8u;
label_123ea8:
    // 0x123ea8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x123EA8u;
    {
        const bool branch_taken_0x123ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EA8u;
        // 0x123eac: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ea8) {
            ctx->pc = 0x123EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123ea0;
        }
    }
    ctx->pc = 0x123EB0u;
label_123eb0:
    // 0x123eb0: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x123EB0u;
    {
        const bool branch_taken_0x123eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EB0u;
        // 0x123eb4: 0x240e0005  addiu       $t6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123eb0) {
            ctx->pc = 0x123EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123ea0;
        }
    }
    ctx->pc = 0x123EB8u;
label_123eb8:
    // 0x123eb8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x123EB8u;
    {
        const bool branch_taken_0x123eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EB8u;
        // 0x123ebc: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123eb8) {
            ctx->pc = 0x123EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123ea0;
        }
    }
    ctx->pc = 0x123EC0u;
label_123ec0:
    // 0x123ec0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x123EC0u;
    {
        const bool branch_taken_0x123ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EC0u;
        // 0x123ec4: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ec0) {
            ctx->pc = 0x123EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123ea0;
        }
    }
    ctx->pc = 0x123EC8u;
label_123ec8:
    // 0x123ec8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x123EC8u;
    {
        const bool branch_taken_0x123ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EC8u;
        // 0x123ecc: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123ec8) {
            ctx->pc = 0x123EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123ea0;
        }
    }
    ctx->pc = 0x123ED0u;
label_123ed0:
    // 0x123ed0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123ed4: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x123ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123ed8: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x123ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123edc: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x123EDCu;
    {
        const bool branch_taken_0x123edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EDCu;
        // 0x123ee0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123edc) {
            ctx->pc = 0x123F10u;
            goto label_123f10;
        }
    }
    ctx->pc = 0x123EE4u;
    // 0x123ee4: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x123ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123ee8: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123eec: 0xef7818  mult        $t7, $a3, $t7
    ctx->pc = 0x123eecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123ef0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x123ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x123ef4: 0x25c70390  addiu       $a3, $t6, 0x390
    ctx->pc = 0x123ef4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 912));
    // 0x123ef8: 0x90ef0014  lbu         $t7, 0x14($a3)
    ctx->pc = 0x123ef8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x123efc: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x123EFCu;
    {
        const bool branch_taken_0x123efc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x123F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EFCu;
        // 0x123f00: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123efc) {
            ctx->pc = 0x123F10u;
            goto label_123f10;
        }
    }
    ctx->pc = 0x123F04u;
    // 0x123f04: 0x90ef0015  lbu         $t7, 0x15($a3)
    ctx->pc = 0x123f04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 21)));
    // 0x123f08: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x123f08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123f0c: 0xf680a  movz        $t5, $zero, $t7
    ctx->pc = 0x123f0cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_123f10:
    // 0x123f10: 0x3e00008  jr          $ra
    ctx->pc = 0x123F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F10u;
        // 0x123f14: 0xacad0000  sw          $t5, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123F18u;
}
