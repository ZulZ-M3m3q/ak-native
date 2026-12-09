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

// Function: sub_0016D420
// Address: 0x16d420 - 0x16d498
void sub_0016D420_0x16d420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016D420_0x16d420");
#endif

    switch (ctx->pc) {
        case 0x16d448u: goto label_16d448;
        case 0x16d464u: goto label_16d464;
        default: break;
    }

    ctx->pc = 0x16d420u;

label_16d420:
    // 0x16d420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16d420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16d424: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16d424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16d428: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16d428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16d42c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16d42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16d430: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x16d430u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x16d434: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16d434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16d438: 0x8c9000e8  lw          $s0, 0xE8($a0)
    ctx->pc = 0x16d438u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x16d43c: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x16D43Cu;
    {
        const bool branch_taken_0x16d43c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D43Cu;
        // 0x16d440: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d43c) {
            ctx->pc = 0x16D478u;
            goto label_16d478;
        }
    }
    ctx->pc = 0x16D444u;
    // 0x16d444: 0x8e0f00d0  lw          $t7, 0xD0($s0)
    ctx->pc = 0x16d444u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
label_16d448:
    // 0x16d448: 0x11f2000c  beq         $t7, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x16D448u;
    {
        const bool branch_taken_0x16d448 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        ctx->pc = 0x16D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D448u;
        // 0x16d44c: 0x200702d  daddu       $t6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d448) {
            ctx->pc = 0x16D47Cu;
            goto label_16d47c;
        }
    }
    ctx->pc = 0x16D450u;
    // 0x16d450: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16D450u;
    {
        const bool branch_taken_0x16d450 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x16D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D450u;
        // 0x16d454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d450) {
            ctx->pc = 0x16D46Cu;
            goto label_16d46c;
        }
    }
    ctx->pc = 0x16D458u;
    // 0x16d458: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16d458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d45c: 0xc05b508  jal         func_16D420
    ctx->pc = 0x16D45Cu;
    SET_GPR_U32(ctx, 31, 0x16D464u);
    ctx->pc = 0x16D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16D45Cu;
    // 0x16d460: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D420u;
    goto label_16d420;
    ctx->pc = 0x16D464u;
label_16d464:
    // 0x16d464: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x16D464u;
    {
        const bool branch_taken_0x16d464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D464u;
        // 0x16d468: 0x40702d  daddu       $t6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16d464) {
            ctx->pc = 0x16D47Cu;
            goto label_16d47c;
        }
    }
    ctx->pc = 0x16D46Cu;
label_16d46c:
    // 0x16d46c: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x16d46cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x16d470: 0x5600fff5  bnel        $s0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x16D470u;
    {
        const bool branch_taken_0x16d470 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x16d470) {
            ctx->pc = 0x16D474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16D470u;
            // 0x16d474: 0x8e0f00d0  lw          $t7, 0xD0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16D448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16d448;
        }
    }
    ctx->pc = 0x16D478u;
label_16d478:
    // 0x16d478: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x16d478u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16d47c:
    // 0x16d47c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16d47cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16d480: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x16d480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16d484: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16d484u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16d488: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16d488u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16d48c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16d48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16d490: 0x3e00008  jr          $ra
    ctx->pc = 0x16D490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D490u;
        // 0x16d494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D498u;
}
