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

// Function: sub_00123F18
// Address: 0x123f18 - 0x123fa0
void sub_00123F18_0x123f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123F18_0x123f18");
#endif

    switch (ctx->pc) {
        case 0x123f68u: goto label_123f68;
        case 0x123f6cu: goto label_123f6c;
        case 0x123f8cu: goto label_123f8c;
        default: break;
    }

    ctx->pc = 0x123f18u;

    // 0x123f18: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123f18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123f1c: 0x8cec0000  lw          $t4, 0x0($a3)
    ctx->pc = 0x123f1cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123f20: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x123f20u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x37A080u));
    // 0x123f24: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x123F24u;
    {
        const bool branch_taken_0x123f24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F24u;
        // 0x123f28: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f24) {
            ctx->pc = 0x123F84u;
            goto label_123f84;
        }
    }
    ctx->pc = 0x123F2Cu;
    // 0x123f2c: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x123f2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x123f30: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123f30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123f34: 0x25c70020  addiu       $a3, $t6, 0x20
    ctx->pc = 0x123f34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x123f38: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x123f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123f3c: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x123f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x123f40: 0x8dee0338  lw          $t6, 0x338($t7)
    ctx->pc = 0x123f40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 824)));
    // 0x123f44: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x123f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123f48: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x123f48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x123f4c: 0x51cf0006  beql        $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x123F4Cu;
    {
        const bool branch_taken_0x123f4c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x123f4c) {
            ctx->pc = 0x123F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123F4Cu;
            // 0x123f50: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123F68u;
            goto label_123f68;
        }
    }
    ctx->pc = 0x123F54u;
    // 0x123f54: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x123f54u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x123f58: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x123F58u;
    {
        const bool branch_taken_0x123f58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x123F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F58u;
        // 0x123f5c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f58) {
            ctx->pc = 0x123F8Cu;
            goto label_123f8c;
        }
    }
    ctx->pc = 0x123F60u;
    // 0x123f60: 0x51cf0001  beql        $t6, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x123F60u;
    {
        const bool branch_taken_0x123f60 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x123f60) {
            ctx->pc = 0x123F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123F60u;
            // 0x123f64: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123F68u;
            goto label_123f68;
        }
    }
    ctx->pc = 0x123F68u;
label_123f68:
    // 0x123f68: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123f68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_123f6c:
    // 0x123f6c: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x123f6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123f70: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x123f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x123f74: 0x8dee0338  lw          $t6, 0x338($t7)
    ctx->pc = 0x123f74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 824)));
    // 0x123f78: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x123f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x123f7c: 0x31ce0040  andi        $t6, $t6, 0x40
    ctx->pc = 0x123f7cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
    // 0x123f80: 0x1ee680b  movn        $t5, $t7, $t6
    ctx->pc = 0x123f80u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
label_123f84:
    // 0x123f84: 0x3e00008  jr          $ra
    ctx->pc = 0x123F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F84u;
        // 0x123f88: 0xacad0000  sw          $t5, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123F8Cu;
label_123f8c:
    // 0x123f8c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x123f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x123f90: 0x51cffff5  beql        $t6, $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x123F90u;
    {
        const bool branch_taken_0x123f90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x123f90) {
            ctx->pc = 0x123F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123F90u;
            // 0x123f94: 0x240d0003  addiu       $t5, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123f68;
        }
    }
    ctx->pc = 0x123F98u;
    // 0x123f98: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x123F98u;
    {
        const bool branch_taken_0x123f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F98u;
        // 0x123f9c: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f98) {
            ctx->pc = 0x123F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123f6c;
        }
    }
    ctx->pc = 0x123FA0u;
}
