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

// Function: sub_001150D0
// Address: 0x1150d0 - 0x115140
void sub_001150D0_0x1150d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001150D0_0x1150d0");
#endif

    switch (ctx->pc) {
        case 0x115108u: goto label_115108;
        case 0x115110u: goto label_115110;
        case 0x115114u: goto label_115114;
        case 0x11511cu: goto label_11511c;
        case 0x115124u: goto label_115124;
        case 0x11512cu: goto label_11512c;
        case 0x115134u: goto label_115134;
        default: break;
    }

    ctx->pc = 0x1150d0u;

    // 0x1150d0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1150d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1150d4: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x1150d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1150d8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1150d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1150dc: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x1150dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x1150e0: 0x8c8e0408  lw          $t6, 0x408($a0)
    ctx->pc = 0x1150e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1032)));
    // 0x1150e4: 0x2dcf0014  sltiu       $t7, $t6, 0x14
    ctx->pc = 0x1150e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x1150e8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1150E8u;
    {
        const bool branch_taken_0x1150e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1150ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1150E8u;
        // 0x1150ec: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1150e8) {
            ctx->pc = 0x115108u;
            goto label_115108;
        }
    }
    ctx->pc = 0x1150F0u;
    // 0x1150f0: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1150f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1150f4: 0x25ce5ad8  addiu       $t6, $t6, 0x5AD8
    ctx->pc = 0x1150f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23256));
    // 0x1150f8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1150f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1150fc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1150fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x115100: 0x1a00008  jr          $t5
    ctx->pc = 0x115100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x115108u: goto label_115108;
            case 0x115110u: goto label_115110;
            case 0x11511Cu: goto label_11511c;
            case 0x115124u: goto label_115124;
            case 0x11512Cu: goto label_11512c;
            case 0x115134u: goto label_115134;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115100u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x115108u;
label_115108:
    // 0x115108: 0x3e00008  jr          $ra
    ctx->pc = 0x115108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115108u;
        // 0x11510c: 0xac800288  sw          $zero, 0x288($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 648), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115110u;
label_115110:
    // 0x115110: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x115110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_115114:
    // 0x115114: 0x3e00008  jr          $ra
    ctx->pc = 0x115114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115114u;
        // 0x115118: 0xac8f0288  sw          $t7, 0x288($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 648), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11511Cu;
label_11511c:
    // 0x11511c: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x11511Cu;
    {
        const bool branch_taken_0x11511c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11511Cu;
        // 0x115120: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11511c) {
            ctx->pc = 0x115114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115114;
        }
    }
    ctx->pc = 0x115124u;
label_115124:
    // 0x115124: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x115124u;
    {
        const bool branch_taken_0x115124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115124u;
        // 0x115128: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115124) {
            ctx->pc = 0x115114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115114;
        }
    }
    ctx->pc = 0x11512Cu;
label_11512c:
    // 0x11512c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x11512Cu;
    {
        const bool branch_taken_0x11512c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11512Cu;
        // 0x115130: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11512c) {
            ctx->pc = 0x115114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115114;
        }
    }
    ctx->pc = 0x115134u;
label_115134:
    // 0x115134: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x115134u;
    {
        const bool branch_taken_0x115134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115134u;
        // 0x115138: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115134) {
            ctx->pc = 0x115114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115114;
        }
    }
    ctx->pc = 0x11513Cu;
    // 0x11513c: 0x0  nop
    ctx->pc = 0x11513cu;
    // NOP
    ctx->pc = 0x115140u;
}
