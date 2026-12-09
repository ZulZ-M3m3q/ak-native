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

// Function: sub_00139C40
// Address: 0x139c40 - 0x139c98
void sub_00139C40_0x139c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139C40_0x139c40");
#endif

    switch (ctx->pc) {
        case 0x139c40u: goto label_139c40;
        case 0x139c44u: goto label_139c44;
        case 0x139c48u: goto label_139c48;
        case 0x139c4cu: goto label_139c4c;
        case 0x139c50u: goto label_139c50;
        case 0x139c54u: goto label_139c54;
        case 0x139c58u: goto label_139c58;
        case 0x139c5cu: goto label_139c5c;
        case 0x139c60u: goto label_139c60;
        case 0x139c64u: goto label_139c64;
        case 0x139c68u: goto label_139c68;
        case 0x139c6cu: goto label_139c6c;
        case 0x139c70u: goto label_139c70;
        case 0x139c74u: goto label_139c74;
        case 0x139c78u: goto label_139c78;
        case 0x139c7cu: goto label_139c7c;
        case 0x139c80u: goto label_139c80;
        case 0x139c84u: goto label_139c84;
        case 0x139c88u: goto label_139c88;
        case 0x139c8cu: goto label_139c8c;
        case 0x139c90u: goto label_139c90;
        case 0x139c94u: goto label_139c94;
        default: break;
    }

    ctx->pc = 0x139c40u;

label_139c40:
    // 0x139c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_139c44:
    // 0x139c44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x139c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139c48:
    // 0x139c48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139c4c:
    // 0x139c4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x139c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_139c50:
    // 0x139c50: 0xc04e6c6  jal         func_139B18
label_139c54:
    if (ctx->pc == 0x139C54u) {
        ctx->pc = 0x139C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C50u;
        // 0x139c54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C58u;
        goto label_139c58;
    }
    ctx->pc = 0x139C50u;
    SET_GPR_U32(ctx, 31, 0x139C58u);
    ctx->pc = 0x139C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139C50u;
    // 0x139c54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B18u, 0x139C50u, 0x139C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139C58u;
label_139c58:
    // 0x139c58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139c5c:
    // 0x139c5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_139c60:
    if (ctx->pc == 0x139C60u) {
        ctx->pc = 0x139C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C5Cu;
        // 0x139c60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C64u;
        goto label_139c64;
    }
    ctx->pc = 0x139C5Cu;
    {
        const bool branch_taken_0x139c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C5Cu;
        // 0x139c60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139c5c) {
            ctx->pc = 0x139C84u;
            goto label_139c84;
        }
    }
    ctx->pc = 0x139C64u;
label_139c64:
    // 0x139c64: 0xc04e254  jal         func_138950
label_139c68:
    if (ctx->pc == 0x139C68u) {
        ctx->pc = 0x139C6Cu;
        goto label_139c6c;
    }
    ctx->pc = 0x139C64u;
    SET_GPR_U32(ctx, 31, 0x139C6Cu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139C64u, 0x139C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139C6Cu;
label_139c6c:
    // 0x139c6c: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x139c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_139c70:
    // 0x139c70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x139c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139c74:
    // 0x139c74: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x139c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_139c78:
    // 0x139c78: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x139c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_139c7c:
    // 0x139c7c: 0x1e0f809  jalr        $t7
label_139c80:
    if (ctx->pc == 0x139C80u) {
        ctx->pc = 0x139C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C7Cu;
        // 0x139c80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C84u;
        goto label_139c84;
    }
    ctx->pc = 0x139C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x139C84u);
        ctx->pc = 0x139C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C7Cu;
        // 0x139c80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139C7Cu, 0x139C84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139C84u;
label_139c84:
    // 0x139c84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139c84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139c88:
    // 0x139c88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139c88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139c8c:
    // 0x139c8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x139c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139c90:
    // 0x139c90: 0x3e00008  jr          $ra
label_139c94:
    if (ctx->pc == 0x139C94u) {
        ctx->pc = 0x139C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C90u;
        // 0x139c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C98u;
        goto label_fallthrough_0x139c90;
    }
    ctx->pc = 0x139C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C90u;
        // 0x139c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x139c90:
    ctx->pc = 0x139C98u;
}
