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

// Function: sub_00260540
// Address: 0x260540 - 0x2605a8
void sub_00260540_0x260540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260540_0x260540");
#endif

    switch (ctx->pc) {
        case 0x260568u: goto label_260568;
        case 0x260590u: goto label_260590;
        default: break;
    }

    ctx->pc = 0x260540u;

    // 0x260540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x260544: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x260544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260548: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x260548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26054c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26054cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x260550: 0xa08f0034  sb          $t7, 0x34($a0)
    ctx->pc = 0x260550u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 52), (uint8_t)GPR_U32(ctx, 15));
    // 0x260554: 0x24900030  addiu       $s0, $a0, 0x30
    ctx->pc = 0x260554u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x260558: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x260558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26055c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26055cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260560: 0xc07b7d2  jal         func_1EDF48
    ctx->pc = 0x260560u;
    SET_GPR_U32(ctx, 31, 0x260568u);
    ctx->pc = 0x260564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260560u;
    // 0x260564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDF48u, 0x260560u, 0x260568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260568u;
label_260568:
    // 0x260568: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x260568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x26056c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26056cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260570: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x260570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x260574: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260574u;
    {
        const bool branch_taken_0x260574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260574u;
        // 0x260578: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260574) {
            ctx->pc = 0x260590u;
            goto label_260590;
        }
    }
    ctx->pc = 0x26057Cu;
    // 0x26057c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26057cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260580: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x260580u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x260584: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x260584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260588: 0x807b826  j           func_1EE098
    ctx->pc = 0x260588u;
    ctx->pc = 0x26058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260588u;
    // 0x26058c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE098u;
    sub_001EE098_0x1ee098(rdram, ctx, runtime); return;
    ctx->pc = 0x260590u;
label_260590:
    // 0x260590: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x260590u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260594: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x260594u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x260598: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x260598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26059c: 0x3e00008  jr          $ra
    ctx->pc = 0x26059Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2605A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26059Cu;
        // 0x2605a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26059Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2605A4u;
    // 0x2605a4: 0x0  nop
    ctx->pc = 0x2605a4u;
    // NOP
    ctx->pc = 0x2605a8u;
}
