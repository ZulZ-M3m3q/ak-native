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

// Function: sub_00197C98
// Address: 0x197c98 - 0x197d18
void sub_00197C98_0x197c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197C98_0x197c98");
#endif

    switch (ctx->pc) {
        case 0x197cc8u: goto label_197cc8;
        case 0x197cecu: goto label_197cec;
        default: break;
    }

    ctx->pc = 0x197c98u;

    // 0x197c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x197c9c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x197c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x197ca0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x197ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x197ca4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x197ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x197ca8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cac: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x197cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cb0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x197cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x197cb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x197cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cb8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x197cb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x197cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cc0: 0xc06d03a  jal         func_1B40E8
    ctx->pc = 0x197CC0u;
    SET_GPR_U32(ctx, 31, 0x197CC8u);
    ctx->pc = 0x197CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197CC0u;
    // 0x197cc4: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B40E8u, 0x197CC0u, 0x197CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197CC8u;
label_197cc8:
    // 0x197cc8: 0x26101300  addiu       $s0, $s0, 0x1300
    ctx->pc = 0x197cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4864));
    // 0x197ccc: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197cccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197cd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x197cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197cd8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x197CD8u;
    {
        const bool branch_taken_0x197cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x197CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197CD8u;
        // 0x197cdc: 0x35ef4005  ori         $t7, $t7, 0x4005 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
        ctx->in_delay_slot = false;
        if (branch_taken_0x197cd8) {
            ctx->pc = 0x197CFCu;
            goto label_197cfc;
        }
    }
    ctx->pc = 0x197CE0u;
    // 0x197ce0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x197ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197ce4: 0xc06da3a  jal         func_1B68E8
    ctx->pc = 0x197CE4u;
    SET_GPR_U32(ctx, 31, 0x197CECu);
    ctx->pc = 0x197CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197CE4u;
    // 0x197ce8: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B68E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B68E8u, 0x197CE4u, 0x197CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197CECu;
label_197cec:
    // 0x197cec: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x197cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x197cf0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x197cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x197cf4: 0x35ef4005  ori         $t7, $t7, 0x4005
    ctx->pc = 0x197cf4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16389);
    // 0x197cf8: 0x2780b  movn        $t7, $zero, $v0
    ctx->pc = 0x197cf8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_197cfc:
    // 0x197cfc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x197cfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197d00: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197d04: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x197d04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x197d08: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x197d08u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197d0c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x197d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x197d10: 0x3e00008  jr          $ra
    ctx->pc = 0x197D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197D10u;
        // 0x197d14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197D18u;
}
