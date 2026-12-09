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

// Function: sub_00110D20
// Address: 0x110d20 - 0x110d88
void sub_00110D20_0x110d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110D20_0x110d20");
#endif

    switch (ctx->pc) {
        case 0x110d3cu: goto label_110d3c;
        case 0x110d44u: goto label_110d44;
        case 0x110d54u: goto label_110d54;
        case 0x110d5cu: goto label_110d5c;
        case 0x110d64u: goto label_110d64;
        case 0x110d6cu: goto label_110d6c;
        default: break;
    }

    ctx->pc = 0x110d20u;

    // 0x110d20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x110d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x110d24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x110d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x110d28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110d2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x110d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x110d30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x110d30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110d34: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x110D34u;
    SET_GPR_U32(ctx, 31, 0x110D3Cu);
    ctx->pc = 0x110D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D34u;
    // 0x110d38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x110D34u, 0x110D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D3Cu;
label_110d3c:
    // 0x110d3c: 0xc04125c  jal         func_104970
    ctx->pc = 0x110D3Cu;
    SET_GPR_U32(ctx, 31, 0x110D44u);
    ctx->pc = 0x110D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D3Cu;
    // 0x110d40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x110D3Cu, 0x110D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D44u;
label_110d44:
    // 0x110d44: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x110D44u;
    {
        const bool branch_taken_0x110d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x110d44) {
            ctx->pc = 0x110D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110D44u;
            // 0x110d48: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110D74u;
            goto label_110d74;
        }
    }
    ctx->pc = 0x110D4Cu;
    // 0x110d4c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x110D4Cu;
    SET_GPR_U32(ctx, 31, 0x110D54u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x110D4Cu, 0x110D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D54u;
label_110d54:
    // 0x110d54: 0xc041298  jal         func_104A60
    ctx->pc = 0x110D54u;
    SET_GPR_U32(ctx, 31, 0x110D5Cu);
    ctx->pc = 0x110D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D54u;
    // 0x110d58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A60u, 0x110D54u, 0x110D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D5Cu;
label_110d5c:
    // 0x110d5c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x110D5Cu;
    SET_GPR_U32(ctx, 31, 0x110D64u);
    ctx->pc = 0x110D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D5Cu;
    // 0x110d60: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x110D5Cu, 0x110D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D64u;
label_110d64:
    // 0x110d64: 0xc04129c  jal         func_104A70
    ctx->pc = 0x110D64u;
    SET_GPR_U32(ctx, 31, 0x110D6Cu);
    ctx->pc = 0x110D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110D64u;
    // 0x110d68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A70u, 0x110D64u, 0x110D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110D6Cu;
label_110d6c:
    // 0x110d6c: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x110d6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x110d70: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x110d70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_110d74:
    // 0x110d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x110d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110d78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110d78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110d7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x110d7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110d80: 0x3e00008  jr          $ra
    ctx->pc = 0x110D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110D80u;
        // 0x110d84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110D88u;
}
