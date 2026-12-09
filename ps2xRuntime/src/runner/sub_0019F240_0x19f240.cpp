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

// Function: sub_0019F240
// Address: 0x19f240 - 0x19f2c8
void sub_0019F240_0x19f240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F240_0x19f240");
#endif

    switch (ctx->pc) {
        case 0x19f2b4u: goto label_19f2b4;
        default: break;
    }

    ctx->pc = 0x19f240u;

    // 0x19f240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f244: 0x24ac0020  addiu       $t4, $a1, 0x20
    ctx->pc = 0x19f244u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x19f248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f24c: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x19F24Cu;
    {
        const bool branch_taken_0x19f24c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F24Cu;
        // 0x19f250: 0x24c6ffe0  addiu       $a2, $a2, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f24c) {
            ctx->pc = 0x19F2B4u;
            goto label_19f2b4;
        }
    }
    ctx->pc = 0x19F254u;
    // 0x19f254: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x19f254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x19f258: 0x8c8d003c  lw          $t5, 0x3C($a0)
    ctx->pc = 0x19f258u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x19f25c: 0x18e7824  and         $t7, $t4, $t6
    ctx->pc = 0x19f25cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x19f260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f264: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x19f264u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x19f268: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x19f268u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x19f26c: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x19f26cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x19f270: 0x24c6ffe0  addiu       $a2, $a2, -0x20
    ctx->pc = 0x19f270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967264));
    // 0x19f274: 0xac8c0034  sw          $t4, 0x34($a0)
    ctx->pc = 0x19f274u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 12));
    // 0x19f278: 0xce7024  and         $t6, $a2, $t6
    ctx->pc = 0x19f278u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & GPR_U64(ctx, 14));
    // 0x19f27c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19f27cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f280: 0x1ae6823  subu        $t5, $t5, $t6
    ctx->pc = 0x19f280u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x19f284: 0xcd3023  subu        $a2, $a2, $t5
    ctx->pc = 0x19f284u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x19f288: 0x1866021  addu        $t4, $t4, $a2
    ctx->pc = 0x19f288u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x19f28c: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x19f28cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x19f290: 0xad800004  sw          $zero, 0x4($t4)
    ctx->pc = 0x19f290u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 0));
    // 0x19f294: 0xad80000c  sw          $zero, 0xC($t4)
    ctx->pc = 0x19f294u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 0));
    // 0x19f298: 0xad800010  sw          $zero, 0x10($t4)
    ctx->pc = 0x19f298u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 16), GPR_U32(ctx, 0));
    // 0x19f29c: 0xad800014  sw          $zero, 0x14($t4)
    ctx->pc = 0x19f29cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 20), GPR_U32(ctx, 0));
    // 0x19f2a0: 0xac8c0030  sw          $t4, 0x30($a0)
    ctx->pc = 0x19f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 12));
    // 0x19f2a4: 0xad8f0008  sw          $t7, 0x8($t4)
    ctx->pc = 0x19f2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
    // 0x19f2a8: 0xac860038  sw          $a2, 0x38($a0)
    ctx->pc = 0x19f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 6));
    // 0x19f2ac: 0x8067cb2  j           func_19F2C8
    ctx->pc = 0x19F2ACu;
    ctx->pc = 0x19F2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2ACu;
    // 0x19f2b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2C8u;
    sub_0019F2C8_0x19f2c8(rdram, ctx, runtime); return;
    ctx->pc = 0x19F2B4u;
label_19f2b4:
    // 0x19f2b4: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x19f2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x19f2b8: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x19f2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x19f2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x19F2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2C0u;
        // 0x19f2c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F2C8u;
}
