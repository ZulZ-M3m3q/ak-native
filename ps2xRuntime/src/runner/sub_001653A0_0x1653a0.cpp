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

// Function: sub_001653A0
// Address: 0x1653a0 - 0x165410
void sub_001653A0_0x1653a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001653A0_0x1653a0");
#endif

    switch (ctx->pc) {
        case 0x1653a0u: goto label_1653a0;
        case 0x1653a4u: goto label_1653a4;
        case 0x1653a8u: goto label_1653a8;
        case 0x1653acu: goto label_1653ac;
        case 0x1653b0u: goto label_1653b0;
        case 0x1653b4u: goto label_1653b4;
        case 0x1653b8u: goto label_1653b8;
        case 0x1653bcu: goto label_1653bc;
        case 0x1653c0u: goto label_1653c0;
        case 0x1653c4u: goto label_1653c4;
        case 0x1653c8u: goto label_1653c8;
        case 0x1653ccu: goto label_1653cc;
        case 0x1653d0u: goto label_1653d0;
        case 0x1653d4u: goto label_1653d4;
        case 0x1653d8u: goto label_1653d8;
        case 0x1653dcu: goto label_1653dc;
        case 0x1653e0u: goto label_1653e0;
        case 0x1653e4u: goto label_1653e4;
        case 0x1653e8u: goto label_1653e8;
        case 0x1653ecu: goto label_1653ec;
        case 0x1653f0u: goto label_1653f0;
        case 0x1653f4u: goto label_1653f4;
        case 0x1653f8u: goto label_1653f8;
        case 0x1653fcu: goto label_1653fc;
        case 0x165400u: goto label_165400;
        case 0x165404u: goto label_165404;
        case 0x165408u: goto label_165408;
        case 0x16540cu: goto label_16540c;
        default: break;
    }

    ctx->pc = 0x1653a0u;

label_1653a0:
    // 0x1653a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1653a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1653a4:
    // 0x1653a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1653a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1653a8:
    // 0x1653a8: 0xffa50018  sd          $a1, 0x18($sp)
    ctx->pc = 0x1653a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 5));
label_1653ac:
    // 0x1653ac: 0xffa60020  sd          $a2, 0x20($sp)
    ctx->pc = 0x1653acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 6));
label_1653b0:
    // 0x1653b0: 0x3c10003f  lui         $s0, 0x3F
    ctx->pc = 0x1653b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)63 << 16));
label_1653b4:
    // 0x1653b4: 0x2610ef78  addiu       $s0, $s0, -0x1088
    ctx->pc = 0x1653b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963064));
label_1653b8:
    // 0x1653b8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1653b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1653bc:
    // 0x1653bc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1653bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1653c0:
    // 0x1653c0: 0xffa70028  sd          $a3, 0x28($sp)
    ctx->pc = 0x1653c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 7));
label_1653c4:
    // 0x1653c4: 0xffa80030  sd          $t0, 0x30($sp)
    ctx->pc = 0x1653c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 8));
label_1653c8:
    // 0x1653c8: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x1653c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_1653cc:
    // 0x1653cc: 0xffa90038  sd          $t1, 0x38($sp)
    ctx->pc = 0x1653ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 9));
label_1653d0:
    // 0x1653d0: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1653d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_1653d4:
    // 0x1653d4: 0xffaa0040  sd          $t2, 0x40($sp)
    ctx->pc = 0x1653d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 10));
label_1653d8:
    // 0x1653d8: 0xc081dc6  jal         func_207718
label_1653dc:
    if (ctx->pc == 0x1653DCu) {
        ctx->pc = 0x1653DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1653D8u;
        // 0x1653dc: 0xffab0048  sd          $t3, 0x48($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1653E0u;
        goto label_1653e0;
    }
    ctx->pc = 0x1653D8u;
    SET_GPR_U32(ctx, 31, 0x1653E0u);
    ctx->pc = 0x1653DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1653D8u;
    // 0x1653dc: 0xffab0048  sd          $t3, 0x48($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207718u, 0x1653D8u, 0x1653E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1653E0u;
label_1653e0:
    // 0x1653e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1653e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1653e4:
    // 0x1653e4: 0x8e0f002c  lw          $t7, 0x2C($s0)
    ctx->pc = 0x1653e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_1653e8:
    // 0x1653e8: 0xa0400054  sb          $zero, 0x54($v0)
    ctx->pc = 0x1653e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 84), (uint8_t)GPR_U32(ctx, 0));
label_1653ec:
    // 0x1653ec: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_1653f0:
    if (ctx->pc == 0x1653F0u) {
        ctx->pc = 0x1653F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1653ECu;
        // 0x1653f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1653F4u;
        goto label_1653f4;
    }
    ctx->pc = 0x1653ECu;
    {
        const bool branch_taken_0x1653ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1653F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1653ECu;
        // 0x1653f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1653ec) {
            ctx->pc = 0x1653FCu;
            goto label_1653fc;
        }
    }
    ctx->pc = 0x1653F4u;
label_1653f4:
    // 0x1653f4: 0x1e0f809  jalr        $t7
label_1653f8:
    if (ctx->pc == 0x1653F8u) {
        ctx->pc = 0x1653FCu;
        goto label_1653fc;
    }
    ctx->pc = 0x1653F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1653FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1653F4u, 0x1653FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1653FCu;
label_1653fc:
    // 0x1653fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1653fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165400:
    // 0x165400: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x165400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_165404:
    // 0x165404: 0x3e00008  jr          $ra
label_165408:
    if (ctx->pc == 0x165408u) {
        ctx->pc = 0x165408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165404u;
        // 0x165408: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16540Cu;
        goto label_16540c;
    }
    ctx->pc = 0x165404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165404u;
        // 0x165408: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16540Cu;
label_16540c:
    // 0x16540c: 0x0  nop
    ctx->pc = 0x16540cu;
    // NOP
    ctx->pc = 0x165410u;
}
