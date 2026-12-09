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

// Function: sub_00250C40
// Address: 0x250c40 - 0x250c90
void sub_00250C40_0x250c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250C40_0x250c40");
#endif

    switch (ctx->pc) {
        case 0x250c6cu: goto label_250c6c;
        case 0x250c7cu: goto label_250c7c;
        default: break;
    }

    ctx->pc = 0x250c40u;

    // 0x250c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250c44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250c48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x250c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250c4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x250c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250c54: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x250c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c58: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x250c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x250c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c60: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x250c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c64: 0xc0944a6  jal         func_251298
    ctx->pc = 0x250C64u;
    SET_GPR_U32(ctx, 31, 0x250C6Cu);
    ctx->pc = 0x250C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250C64u;
    // 0x250c68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x251298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x251298u, 0x250C64u, 0x250C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250C6Cu;
label_250c6c:
    // 0x250c6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x250c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250c74: 0xc093590  jal         func_24D640
    ctx->pc = 0x250C74u;
    SET_GPR_U32(ctx, 31, 0x250C7Cu);
    ctx->pc = 0x250C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250C74u;
    // 0x250c78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x250C74u, 0x250C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250C7Cu;
label_250c7c:
    // 0x250c7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250c7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250c80: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250c80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250c84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250c88: 0x3e00008  jr          $ra
    ctx->pc = 0x250C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250C88u;
        // 0x250c8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250C90u;
}
