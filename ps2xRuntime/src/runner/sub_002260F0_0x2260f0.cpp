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

// Function: sub_002260F0
// Address: 0x2260f0 - 0x226158
void sub_002260F0_0x2260f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002260F0_0x2260f0");
#endif

    switch (ctx->pc) {
        case 0x2260f0u: goto label_2260f0;
        case 0x2260f4u: goto label_2260f4;
        case 0x2260f8u: goto label_2260f8;
        case 0x2260fcu: goto label_2260fc;
        case 0x226100u: goto label_226100;
        case 0x226104u: goto label_226104;
        case 0x226108u: goto label_226108;
        case 0x22610cu: goto label_22610c;
        case 0x226110u: goto label_226110;
        case 0x226114u: goto label_226114;
        case 0x226118u: goto label_226118;
        case 0x22611cu: goto label_22611c;
        case 0x226120u: goto label_226120;
        case 0x226124u: goto label_226124;
        case 0x226128u: goto label_226128;
        case 0x22612cu: goto label_22612c;
        case 0x226130u: goto label_226130;
        case 0x226134u: goto label_226134;
        case 0x226138u: goto label_226138;
        case 0x22613cu: goto label_22613c;
        case 0x226140u: goto label_226140;
        case 0x226144u: goto label_226144;
        case 0x226148u: goto label_226148;
        case 0x22614cu: goto label_22614c;
        case 0x226150u: goto label_226150;
        case 0x226154u: goto label_226154;
        default: break;
    }

    ctx->pc = 0x2260f0u;

label_2260f0:
    // 0x2260f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2260f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2260f4:
    // 0x2260f4: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x2260f4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2260f8:
    // 0x2260f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2260f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2260fc:
    // 0x2260fc: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x2260fcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_226100:
    // 0x226100: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x226100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_226104:
    // 0x226104: 0x47043  sra         $t6, $a0, 1
    ctx->pc = 0x226104u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 4), 1));
label_226108:
    // 0x226108: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x226108u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_22610c:
    // 0x22610c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x22610cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_226110:
    // 0x226110: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_226114:
    if (ctx->pc == 0x226114u) {
        ctx->pc = 0x226114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226110u;
        // 0x226114: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226118u;
        goto label_226118;
    }
    ctx->pc = 0x226110u;
    {
        const bool branch_taken_0x226110 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226110u;
        // 0x226114: 0xae7021  addu        $t6, $a1, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226110) {
            ctx->pc = 0x226150u;
            goto label_226150;
        }
    }
    ctx->pc = 0x226118u;
label_226118:
    // 0x226118: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x226118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_22611c:
    // 0x22611c: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x22611cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_226120:
    // 0x226120: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x226120u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_226124:
    // 0x226124: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x226124u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_226128:
    // 0x226128: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x226128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22612c:
    // 0x22612c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x22612cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_226130:
    // 0x226130: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x226130u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_226134:
    // 0x226134: 0x25a60010  addiu       $a2, $t5, 0x10
    ctx->pc = 0x226134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
label_226138:
    // 0x226138: 0x25a5000c  addiu       $a1, $t5, 0xC
    ctx->pc = 0x226138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_22613c:
    // 0x22613c: 0x1c0f809  jalr        $t6
label_226140:
    if (ctx->pc == 0x226140u) {
        ctx->pc = 0x226140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22613Cu;
        // 0x226140: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226144u;
        goto label_226144;
    }
    ctx->pc = 0x22613Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x226144u);
        ctx->pc = 0x226140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22613Cu;
        // 0x226140: 0x1842021  addu        $a0, $t4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22613Cu, 0x226144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226144u;
label_226144:
    // 0x226144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226148:
    // 0x226148: 0x3e00008  jr          $ra
label_22614c:
    if (ctx->pc == 0x22614Cu) {
        ctx->pc = 0x22614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226148u;
        // 0x22614c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226150u;
        goto label_226150;
    }
    ctx->pc = 0x226148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226148u;
        // 0x22614c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226150u;
label_226150:
    // 0x226150: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_226154:
    if (ctx->pc == 0x226154u) {
        ctx->pc = 0x226154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226150u;
        // 0x226154: 0x8dae0014  lw          $t6, 0x14($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226158u;
        goto label_fallthrough_0x226150;
    }
    ctx->pc = 0x226150u;
    {
        const bool branch_taken_0x226150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226150u;
        // 0x226154: 0x8dae0014  lw          $t6, 0x14($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226150) {
            ctx->pc = 0x226130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_226130;
        }
    }
label_fallthrough_0x226150:
    ctx->pc = 0x226158u;
}
