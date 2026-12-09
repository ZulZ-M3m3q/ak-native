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

// Function: sub_001398C8
// Address: 0x1398c8 - 0x139928
void sub_001398C8_0x1398c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001398C8_0x1398c8");
#endif

    switch (ctx->pc) {
        case 0x1398c8u: goto label_1398c8;
        case 0x1398ccu: goto label_1398cc;
        case 0x1398d0u: goto label_1398d0;
        case 0x1398d4u: goto label_1398d4;
        case 0x1398d8u: goto label_1398d8;
        case 0x1398dcu: goto label_1398dc;
        case 0x1398e0u: goto label_1398e0;
        case 0x1398e4u: goto label_1398e4;
        case 0x1398e8u: goto label_1398e8;
        case 0x1398ecu: goto label_1398ec;
        case 0x1398f0u: goto label_1398f0;
        case 0x1398f4u: goto label_1398f4;
        case 0x1398f8u: goto label_1398f8;
        case 0x1398fcu: goto label_1398fc;
        case 0x139900u: goto label_139900;
        case 0x139904u: goto label_139904;
        case 0x139908u: goto label_139908;
        case 0x13990cu: goto label_13990c;
        case 0x139910u: goto label_139910;
        case 0x139914u: goto label_139914;
        case 0x139918u: goto label_139918;
        case 0x13991cu: goto label_13991c;
        case 0x139920u: goto label_139920;
        case 0x139924u: goto label_139924;
        default: break;
    }

    ctx->pc = 0x1398c8u;

label_1398c8:
    // 0x1398c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1398c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1398cc:
    // 0x1398cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1398ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1398d0:
    // 0x1398d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1398d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1398d4:
    // 0x1398d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1398d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1398d8:
    // 0x1398d8: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_1398dc:
    if (ctx->pc == 0x1398DCu) {
        ctx->pc = 0x1398DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398D8u;
        // 0x1398dc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1398E0u;
        goto label_1398e0;
    }
    ctx->pc = 0x1398D8u;
    {
        const bool branch_taken_0x1398d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1398DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398D8u;
        // 0x1398dc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1398d8) {
            ctx->pc = 0x13991Cu;
            goto label_13991c;
        }
    }
    ctx->pc = 0x1398E0u;
label_1398e0:
    // 0x1398e0: 0xc04e254  jal         func_138950
label_1398e4:
    if (ctx->pc == 0x1398E4u) {
        ctx->pc = 0x1398E8u;
        goto label_1398e8;
    }
    ctx->pc = 0x1398E0u;
    SET_GPR_U32(ctx, 31, 0x1398E8u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1398E0u, 0x1398E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398E8u;
label_1398e8:
    // 0x1398e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1398e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1398ec:
    // 0x1398ec: 0xc04e37c  jal         func_138DF0
label_1398f0:
    if (ctx->pc == 0x1398F0u) {
        ctx->pc = 0x1398F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1398ECu;
        // 0x1398f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1398F4u;
        goto label_1398f4;
    }
    ctx->pc = 0x1398ECu;
    SET_GPR_U32(ctx, 31, 0x1398F4u);
    ctx->pc = 0x1398F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1398ECu;
    // 0x1398f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1398ECu, 0x1398F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1398F4u;
label_1398f4:
    // 0x1398f4: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1398f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1398f8:
    // 0x1398f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1398f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1398fc:
    // 0x1398fc: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1398fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_139900:
    // 0x139900: 0x40f809  jalr        $v0
label_139904:
    if (ctx->pc == 0x139904u) {
        ctx->pc = 0x139904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139900u;
        // 0x139904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139908u;
        goto label_139908;
    }
    ctx->pc = 0x139900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139908u);
        ctx->pc = 0x139904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139900u;
        // 0x139904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139900u, 0x139908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139908u;
label_139908:
    // 0x139908: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139908u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13990c:
    // 0x13990c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13990cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139910:
    // 0x139910: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x139910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139914:
    // 0x139914: 0x3e00008  jr          $ra
label_139918:
    if (ctx->pc == 0x139918u) {
        ctx->pc = 0x139918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139914u;
        // 0x139918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13991Cu;
        goto label_13991c;
    }
    ctx->pc = 0x139914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139914u;
        // 0x139918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13991Cu;
label_13991c:
    // 0x13991c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_139920:
    if (ctx->pc == 0x139920u) {
        ctx->pc = 0x139920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13991Cu;
        // 0x139920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139924u;
        goto label_139924;
    }
    ctx->pc = 0x13991Cu;
    {
        const bool branch_taken_0x13991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x139920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13991Cu;
        // 0x139920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13991c) {
            ctx->pc = 0x139908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_139908;
        }
    }
    ctx->pc = 0x139924u;
label_139924:
    // 0x139924: 0x0  nop
    ctx->pc = 0x139924u;
    // NOP
    ctx->pc = 0x139928u;
}
