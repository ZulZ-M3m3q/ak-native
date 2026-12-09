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

// Function: sub_00163E48
// Address: 0x163e48 - 0x163eb8
void sub_00163E48_0x163e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163E48_0x163e48");
#endif

    switch (ctx->pc) {
        case 0x163e74u: goto label_163e74;
        case 0x163e7cu: goto label_163e7c;
        case 0x163e8cu: goto label_163e8c;
        default: break;
    }

    ctx->pc = 0x163e48u;

    // 0x163e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163e4c: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x163e4cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163e50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163e54: 0x240501c0  addiu       $a1, $zero, 0x1C0
    ctx->pc = 0x163e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x163e58: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163e5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163e60: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x163e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163e64: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x163e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x163e68: 0xf90c2  srl         $s2, $t7, 3
    ctx->pc = 0x163e68u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x163e6c: 0xc058ed2  jal         func_163B48
    ctx->pc = 0x163E6Cu;
    SET_GPR_U32(ctx, 31, 0x163E74u);
    ctx->pc = 0x163E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E6Cu;
    // 0x163e70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B48u, 0x163E6Cu, 0x163E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E74u;
label_163e74:
    // 0x163e74: 0x52400009  beql        $s2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x163E74u;
    {
        const bool branch_taken_0x163e74 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x163e74) {
            ctx->pc = 0x163E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163E74u;
            // 0x163e78: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163E9Cu;
            goto label_163e9c;
        }
    }
    ctx->pc = 0x163E7Cu;
label_163e7c:
    // 0x163e7c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x163e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x163e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163e84: 0xc058ea4  jal         func_163A90
    ctx->pc = 0x163E84u;
    SET_GPR_U32(ctx, 31, 0x163E8Cu);
    ctx->pc = 0x163E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E84u;
    // 0x163e88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163A90u, 0x163E84u, 0x163E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E8Cu;
label_163e8c:
    // 0x163e8c: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x163e8cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x163e90: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x163E90u;
    {
        const bool branch_taken_0x163e90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E90u;
        // 0x163e94: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163e90) {
            ctx->pc = 0x163E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163e7c;
        }
    }
    ctx->pc = 0x163E98u;
    // 0x163e98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163e98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_163e9c:
    // 0x163e9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x163e9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ea0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163ea0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163ea4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163ea4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163ea8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163eac: 0x3e00008  jr          $ra
    ctx->pc = 0x163EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EACu;
        // 0x163eb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163EB4u;
    // 0x163eb4: 0x0  nop
    ctx->pc = 0x163eb4u;
    // NOP
    ctx->pc = 0x163eb8u;
}
