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

// Function: sub_00163DD8
// Address: 0x163dd8 - 0x163e48
void sub_00163DD8_0x163dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163DD8_0x163dd8");
#endif

    switch (ctx->pc) {
        case 0x163e04u: goto label_163e04;
        case 0x163e0cu: goto label_163e0c;
        case 0x163e1cu: goto label_163e1c;
        default: break;
    }

    ctx->pc = 0x163dd8u;

    // 0x163dd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163ddc: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x163ddcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163de0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163de4: 0x240501c0  addiu       $a1, $zero, 0x1C0
    ctx->pc = 0x163de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x163de8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163dec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163df0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x163df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163df4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x163df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x163df8: 0xf90c2  srl         $s2, $t7, 3
    ctx->pc = 0x163df8u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 15), 3));
    // 0x163dfc: 0xc058ed2  jal         func_163B48
    ctx->pc = 0x163DFCu;
    SET_GPR_U32(ctx, 31, 0x163E04u);
    ctx->pc = 0x163E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163DFCu;
    // 0x163e00: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163B48u, 0x163DFCu, 0x163E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E04u;
label_163e04:
    // 0x163e04: 0x52400009  beql        $s2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x163E04u;
    {
        const bool branch_taken_0x163e04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x163e04) {
            ctx->pc = 0x163E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163E04u;
            // 0x163e08: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x163E2Cu;
            goto label_163e2c;
        }
    }
    ctx->pc = 0x163E0Cu;
label_163e0c:
    // 0x163e0c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x163e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x163e10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163e14: 0xc058e76  jal         func_1639D8
    ctx->pc = 0x163E14u;
    SET_GPR_U32(ctx, 31, 0x163E1Cu);
    ctx->pc = 0x163E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163E14u;
    // 0x163e18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D8u, 0x163E14u, 0x163E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163E1Cu;
label_163e1c:
    // 0x163e1c: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x163e1cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x163e20: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x163E20u;
    {
        const bool branch_taken_0x163e20 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E20u;
        // 0x163e24: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163e20) {
            ctx->pc = 0x163E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163e0c;
        }
    }
    ctx->pc = 0x163E28u;
    // 0x163e28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163e28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_163e2c:
    // 0x163e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x163e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163e30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163e30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163e34: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163e34u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163e38: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x163E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163E3Cu;
        // 0x163e40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163E44u;
    // 0x163e44: 0x0  nop
    ctx->pc = 0x163e44u;
    // NOP
    ctx->pc = 0x163e48u;
}
