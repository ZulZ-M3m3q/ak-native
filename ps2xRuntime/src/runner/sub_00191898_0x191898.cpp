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

// Function: sub_00191898
// Address: 0x191898 - 0x1918e0
void sub_00191898_0x191898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191898_0x191898");
#endif

    switch (ctx->pc) {
        case 0x191898u: goto label_191898;
        case 0x19189cu: goto label_19189c;
        case 0x1918a0u: goto label_1918a0;
        case 0x1918a4u: goto label_1918a4;
        case 0x1918a8u: goto label_1918a8;
        case 0x1918acu: goto label_1918ac;
        case 0x1918b0u: goto label_1918b0;
        case 0x1918b4u: goto label_1918b4;
        case 0x1918b8u: goto label_1918b8;
        case 0x1918bcu: goto label_1918bc;
        case 0x1918c0u: goto label_1918c0;
        case 0x1918c4u: goto label_1918c4;
        case 0x1918c8u: goto label_1918c8;
        case 0x1918ccu: goto label_1918cc;
        case 0x1918d0u: goto label_1918d0;
        case 0x1918d4u: goto label_1918d4;
        case 0x1918d8u: goto label_1918d8;
        case 0x1918dcu: goto label_1918dc;
        default: break;
    }

    ctx->pc = 0x191898u;

label_191898:
    // 0x191898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x191898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19189c:
    // 0x19189c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19189cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1918a0:
    // 0x1918a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1918a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1918a4:
    // 0x1918a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1918a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1918a8:
    // 0x1918a8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_1918ac:
    if (ctx->pc == 0x1918ACu) {
        ctx->pc = 0x1918ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918A8u;
        // 0x1918ac: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1918B0u;
        goto label_1918b0;
    }
    ctx->pc = 0x1918A8u;
    {
        const bool branch_taken_0x1918a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1918ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918A8u;
        // 0x1918ac: 0xae050024  sw          $a1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1918a8) {
            ctx->pc = 0x1918B8u;
            goto label_1918b8;
        }
    }
    ctx->pc = 0x1918B0u;
label_1918b0:
    // 0x1918b0: 0xc0646a6  jal         func_191A98
label_1918b4:
    if (ctx->pc == 0x1918B4u) {
        ctx->pc = 0x1918B8u;
        goto label_1918b8;
    }
    ctx->pc = 0x1918B0u;
    SET_GPR_U32(ctx, 31, 0x1918B8u);
    ctx->pc = 0x191A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191A98u, 0x1918B0u, 0x1918B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1918B8u;
label_1918b8:
    // 0x1918b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1918b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1918bc:
    // 0x1918bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1918bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1918c0:
    // 0x1918c0: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x1918c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1918c4:
    // 0x1918c4: 0x1c0f809  jalr        $t6
label_1918c8:
    if (ctx->pc == 0x1918C8u) {
        ctx->pc = 0x1918C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918C4u;
        // 0x1918c8: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1918CCu;
        goto label_1918cc;
    }
    ctx->pc = 0x1918C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1918CCu);
        ctx->pc = 0x1918C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918C4u;
        // 0x1918c8: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1918C4u, 0x1918CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1918CCu;
label_1918cc:
    // 0x1918cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1918ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1918d0:
    // 0x1918d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1918d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1918d4:
    // 0x1918d4: 0x3e00008  jr          $ra
label_1918d8:
    if (ctx->pc == 0x1918D8u) {
        ctx->pc = 0x1918D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918D4u;
        // 0x1918d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1918DCu;
        goto label_1918dc;
    }
    ctx->pc = 0x1918D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1918D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1918D4u;
        // 0x1918d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1918D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1918DCu;
label_1918dc:
    // 0x1918dc: 0x0  nop
    ctx->pc = 0x1918dcu;
    // NOP
    ctx->pc = 0x1918e0u;
}
