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

// Function: sub_00197C18
// Address: 0x197c18 - 0x197c98
void sub_00197C18_0x197c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197C18_0x197c18");
#endif

    switch (ctx->pc) {
        case 0x197c48u: goto label_197c48;
        case 0x197c6cu: goto label_197c6c;
        default: break;
    }

    ctx->pc = 0x197c18u;

    // 0x197c18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x197c1c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x197c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x197c20: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x197c24: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x197c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x197c28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197c28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c2c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x197c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c30: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x197c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x197c34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x197c34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c38: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x197c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x197c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c40: 0xc06d03a  jal         func_1B40E8
    ctx->pc = 0x197C40u;
    SET_GPR_U32(ctx, 31, 0x197C48u);
    ctx->pc = 0x197C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C40u;
    // 0x197c44: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B40E8u, 0x197C40u, 0x197C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C48u;
label_197c48:
    // 0x197c48: 0x26101300  addiu       $s0, $s0, 0x1300
    ctx->pc = 0x197c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4864));
    // 0x197c4c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197c50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x197c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c58: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x197C58u;
    {
        const bool branch_taken_0x197c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C58u;
        // 0x197c5c: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197c58) {
            ctx->pc = 0x197C7Cu;
            goto label_197c7c;
        }
    }
    ctx->pc = 0x197C60u;
    // 0x197c60: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x197c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197c64: 0xc06d9fa  jal         func_1B67E8
    ctx->pc = 0x197C64u;
    SET_GPR_U32(ctx, 31, 0x197C6Cu);
    ctx->pc = 0x197C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197C64u;
    // 0x197c68: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B67E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B67E8u, 0x197C64u, 0x197C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197C6Cu;
label_197c6c:
    // 0x197c6c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197c70: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x197c70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x197c74: 0x35ef4005  ori         $t7, $t7, 0x4005
    ctx->pc = 0x197c74u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
    // 0x197c78: 0x2780b  movn        $t7, $zero, $v0
    ctx->pc = 0x197c78u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_197c7c:
    // 0x197c7c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x197c7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197c80: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197c84: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x197c84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x197c88: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x197c88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197c8c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x197c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x197c90: 0x3e00008  jr          $ra
    ctx->pc = 0x197C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197C90u;
        // 0x197c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197C98u;
}
