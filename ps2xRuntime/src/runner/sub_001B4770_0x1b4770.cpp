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

// Function: sub_001B4770
// Address: 0x1b4770 - 0x1b4840
void sub_001B4770_0x1b4770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4770_0x1b4770");
#endif

    switch (ctx->pc) {
        case 0x1b4790u: goto label_1b4790;
        case 0x1b47b0u: goto label_1b47b0;
        case 0x1b481cu: goto label_1b481c;
        default: break;
    }

    ctx->pc = 0x1b4770u;

    // 0x1b4770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b4774: 0xac860838  sw          $a2, 0x838($a0)
    ctx->pc = 0x1b4774u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2104), GPR_U32(ctx, 6));
    // 0x1b4778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b4778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b477c: 0xac850834  sw          $a1, 0x834($a0)
    ctx->pc = 0x1b477cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2100), GPR_U32(ctx, 5));
    // 0x1b4780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b4780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4784: 0x806d1e4  j           func_1B4790
    ctx->pc = 0x1B4784u;
    ctx->pc = 0x1B4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4784u;
    // 0x1b4788: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4790u;
    goto label_1b4790;
    ctx->pc = 0x1B478Cu;
    // 0x1b478c: 0x0  nop
    ctx->pc = 0x1b478cu;
    // NOP
label_1b4790:
    // 0x1b4790: 0x8c8a0834  lw          $t2, 0x834($a0)
    ctx->pc = 0x1b4790u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2100)));
    // 0x1b4794: 0x248b0800  addiu       $t3, $a0, 0x800
    ctx->pc = 0x1b4794u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 2048));
    // 0x1b4798: 0x8c8f0838  lw          $t7, 0x838($a0)
    ctx->pc = 0x1b4798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2104)));
    // 0x1b479c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b479cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b47a0: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1b47a0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47a4: 0x19e0000b  blez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1B47A4u;
    {
        const bool branch_taken_0x1b47a4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1B47A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B47A4u;
        // 0x1b47a8: 0xad6f0030  sw          $t7, 0x30($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b47a4) {
            ctx->pc = 0x1B47D4u;
            goto label_1b47d4;
        }
    }
    ctx->pc = 0x1B47ACu;
    // 0x1b47ac: 0x140682d  daddu       $t5, $t2, $zero
    ctx->pc = 0x1b47acu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1b47b0:
    // 0x1b47b0: 0x25afffec  addiu       $t7, $t5, -0x14
    ctx->pc = 0x1b47b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967276));
    // 0x1b47b4: 0x25ae0014  addiu       $t6, $t5, 0x14
    ctx->pc = 0x1b47b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
    // 0x1b47b8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1b47b8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1b47bc: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1b47bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1b47c0: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1b47c0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1b47c4: 0x8d6f0030  lw          $t7, 0x30($t3)
    ctx->pc = 0x1b47c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x1b47c8: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1b47c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1b47cc: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B47CCu;
    {
        const bool branch_taken_0x1b47cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B47CCu;
        // 0x1b47d0: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b47cc) {
            ctx->pc = 0x1B47B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b47b0;
        }
    }
    ctx->pc = 0x1B47D4u;
label_1b47d4:
    // 0x1b47d4: 0x256f0018  addiu       $t7, $t3, 0x18
    ctx->pc = 0x1b47d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x1b47d8: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x1b47d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1b47dc: 0xade00014  sw          $zero, 0x14($t7)
    ctx->pc = 0x1b47dcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 0));
    // 0x1b47e0: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1b47e0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47e4: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1b47e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1b47e8: 0x24840818  addiu       $a0, $a0, 0x818
    ctx->pc = 0x1b47e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2072));
    // 0x1b47ec: 0xad6f0018  sw          $t7, 0x18($t3)
    ctx->pc = 0x1b47ecu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 24), GPR_U32(ctx, 15));
    // 0x1b47f0: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x1b47f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1b47f4: 0xad6a0004  sw          $t2, 0x4($t3)
    ctx->pc = 0x1b47f4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 10));
    // 0x1b47f8: 0x8d6f0030  lw          $t7, 0x30($t3)
    ctx->pc = 0x1b47f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 48)));
    // 0x1b47fc: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x1b47fcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
    // 0x1b4800: 0xad4b0000  sw          $t3, 0x0($t2)
    ctx->pc = 0x1b4800u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 11));
    // 0x1b4804: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x1b4804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x1b4808: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1b4808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1b480c: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x1b480cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1b4810: 0x25efffec  addiu       $t7, $t7, -0x14
    ctx->pc = 0x1b4810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967276));
    // 0x1b4814: 0xadeb0004  sw          $t3, 0x4($t7)
    ctx->pc = 0x1b4814u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 11));
    // 0x1b4818: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x1b4818u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
label_1b481c:
    // 0x1b481c: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x1b481cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x1b4820: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1b4820u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b4824: 0xada40000  sw          $a0, 0x0($t5)
    ctx->pc = 0x1b4824u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 4));
    // 0x1b4828: 0x0  nop
    ctx->pc = 0x1b4828u;
    // NOP
    // 0x1b482c: 0x0  nop
    ctx->pc = 0x1b482cu;
    // NOP
    // 0x1b4830: 0x581fffa  bgez        $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4830u;
    {
        const bool branch_taken_0x1b4830 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1B4834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4830u;
        // 0x1b4834: 0x25ad0008  addiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4830) {
            ctx->pc = 0x1B481Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b481c;
        }
    }
    ctx->pc = 0x1B4838u;
    // 0x1b4838: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4838u;
        // 0x1b483c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4840u;
}
