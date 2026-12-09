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

// Function: sub_0013A070
// Address: 0x13a070 - 0x13a0d0
void sub_0013A070_0x13a070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A070_0x13a070");
#endif

    switch (ctx->pc) {
        case 0x13a070u: goto label_13a070;
        case 0x13a074u: goto label_13a074;
        case 0x13a078u: goto label_13a078;
        case 0x13a07cu: goto label_13a07c;
        case 0x13a080u: goto label_13a080;
        case 0x13a084u: goto label_13a084;
        case 0x13a088u: goto label_13a088;
        case 0x13a08cu: goto label_13a08c;
        case 0x13a090u: goto label_13a090;
        case 0x13a094u: goto label_13a094;
        case 0x13a098u: goto label_13a098;
        case 0x13a09cu: goto label_13a09c;
        case 0x13a0a0u: goto label_13a0a0;
        case 0x13a0a4u: goto label_13a0a4;
        case 0x13a0a8u: goto label_13a0a8;
        case 0x13a0acu: goto label_13a0ac;
        case 0x13a0b0u: goto label_13a0b0;
        case 0x13a0b4u: goto label_13a0b4;
        case 0x13a0b8u: goto label_13a0b8;
        case 0x13a0bcu: goto label_13a0bc;
        case 0x13a0c0u: goto label_13a0c0;
        case 0x13a0c4u: goto label_13a0c4;
        case 0x13a0c8u: goto label_13a0c8;
        case 0x13a0ccu: goto label_13a0cc;
        default: break;
    }

    ctx->pc = 0x13a070u;

label_13a070:
    // 0x13a070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13a070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13a074:
    // 0x13a074: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13a074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13a078:
    // 0x13a078: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13a078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13a07c:
    // 0x13a07c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13a07cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_13a080:
    // 0x13a080: 0xc04e7f2  jal         func_139FC8
label_13a084:
    if (ctx->pc == 0x13A084u) {
        ctx->pc = 0x13A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A080u;
        // 0x13a084: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A088u;
        goto label_13a088;
    }
    ctx->pc = 0x13A080u;
    SET_GPR_U32(ctx, 31, 0x13A088u);
    ctx->pc = 0x13A084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A080u;
    // 0x13a084: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139FC8u, 0x13A080u, 0x13A088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A088u;
label_13a088:
    // 0x13a088: 0x920f0018  lbu         $t7, 0x18($s0)
    ctx->pc = 0x13a088u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_13a08c:
    // 0x13a08c: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
label_13a090:
    if (ctx->pc == 0x13A090u) {
        ctx->pc = 0x13A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A08Cu;
        // 0x13a090: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A094u;
        goto label_13a094;
    }
    ctx->pc = 0x13A08Cu;
    {
        const bool branch_taken_0x13a08c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A08Cu;
        // 0x13a090: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a08c) {
            ctx->pc = 0x13A0BCu;
            goto label_13a0bc;
        }
    }
    ctx->pc = 0x13A094u;
label_13a094:
    // 0x13a094: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_13a098:
    if (ctx->pc == 0x13A098u) {
        ctx->pc = 0x13A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A094u;
        // 0x13a098: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A09Cu;
        goto label_13a09c;
    }
    ctx->pc = 0x13A094u;
    {
        const bool branch_taken_0x13a094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a094) {
            ctx->pc = 0x13A098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A094u;
            // 0x13a098: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A0C0u;
            goto label_13a0c0;
        }
    }
    ctx->pc = 0x13A09Cu;
label_13a09c:
    // 0x13a09c: 0xc04e254  jal         func_138950
label_13a0a0:
    if (ctx->pc == 0x13A0A0u) {
        ctx->pc = 0x13A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A09Cu;
        // 0x13a0a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A0A4u;
        goto label_13a0a4;
    }
    ctx->pc = 0x13A09Cu;
    SET_GPR_U32(ctx, 31, 0x13A0A4u);
    ctx->pc = 0x13A0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A09Cu;
    // 0x13a0a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A09Cu, 0x13A0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A0A4u;
label_13a0a4:
    // 0x13a0a4: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x13a0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13a0a8:
    // 0x13a0a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13a0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a0ac:
    // 0x13a0ac: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x13a0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_13a0b0:
    // 0x13a0b0: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x13a0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_13a0b4:
    // 0x13a0b4: 0x1e0f809  jalr        $t7
label_13a0b8:
    if (ctx->pc == 0x13A0B8u) {
        ctx->pc = 0x13A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0B4u;
        // 0x13a0b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A0BCu;
        goto label_13a0bc;
    }
    ctx->pc = 0x13A0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13A0BCu);
        ctx->pc = 0x13A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0B4u;
        // 0x13a0b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A0B4u, 0x13A0BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A0BCu;
label_13a0bc:
    // 0x13a0bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13a0bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13a0c0:
    // 0x13a0c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13a0c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13a0c4:
    // 0x13a0c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13a0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13a0c8:
    // 0x13a0c8: 0x3e00008  jr          $ra
label_13a0cc:
    if (ctx->pc == 0x13A0CCu) {
        ctx->pc = 0x13A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0C8u;
        // 0x13a0cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A0D0u;
        goto label_fallthrough_0x13a0c8;
    }
    ctx->pc = 0x13A0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A0C8u;
        // 0x13a0cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A0C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x13a0c8:
    ctx->pc = 0x13A0D0u;
}
