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

// Function: sub_00245068
// Address: 0x245068 - 0x245100
void sub_00245068_0x245068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245068_0x245068");
#endif

    switch (ctx->pc) {
        case 0x245068u: goto label_245068;
        case 0x24506cu: goto label_24506c;
        case 0x245070u: goto label_245070;
        case 0x245074u: goto label_245074;
        case 0x245078u: goto label_245078;
        case 0x24507cu: goto label_24507c;
        case 0x245080u: goto label_245080;
        case 0x245084u: goto label_245084;
        case 0x245088u: goto label_245088;
        case 0x24508cu: goto label_24508c;
        case 0x245090u: goto label_245090;
        case 0x245094u: goto label_245094;
        case 0x245098u: goto label_245098;
        case 0x24509cu: goto label_24509c;
        case 0x2450a0u: goto label_2450a0;
        case 0x2450a4u: goto label_2450a4;
        case 0x2450a8u: goto label_2450a8;
        case 0x2450acu: goto label_2450ac;
        case 0x2450b0u: goto label_2450b0;
        case 0x2450b4u: goto label_2450b4;
        case 0x2450b8u: goto label_2450b8;
        case 0x2450bcu: goto label_2450bc;
        case 0x2450c0u: goto label_2450c0;
        case 0x2450c4u: goto label_2450c4;
        case 0x2450c8u: goto label_2450c8;
        case 0x2450ccu: goto label_2450cc;
        case 0x2450d0u: goto label_2450d0;
        case 0x2450d4u: goto label_2450d4;
        case 0x2450d8u: goto label_2450d8;
        case 0x2450dcu: goto label_2450dc;
        case 0x2450e0u: goto label_2450e0;
        case 0x2450e4u: goto label_2450e4;
        case 0x2450e8u: goto label_2450e8;
        case 0x2450ecu: goto label_2450ec;
        case 0x2450f0u: goto label_2450f0;
        case 0x2450f4u: goto label_2450f4;
        case 0x2450f8u: goto label_2450f8;
        case 0x2450fcu: goto label_2450fc;
        default: break;
    }

    ctx->pc = 0x245068u;

label_245068:
    // 0x245068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x245068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24506c:
    // 0x24506c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x24506cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_245070:
    // 0x245070: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x245070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_245074:
    // 0x245074: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x245074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_245078:
    // 0x245078: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x245078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_24507c:
    // 0x24507c: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x24507cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_245080:
    // 0x245080: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x245080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245084:
    // 0x245084: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x245084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_245088:
    // 0x245088: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245088u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24508c:
    // 0x24508c: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x24508cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_245090:
    // 0x245090: 0x40f809  jalr        $v0
label_245094:
    if (ctx->pc == 0x245094u) {
        ctx->pc = 0x245094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245090u;
        // 0x245094: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245098u;
        goto label_245098;
    }
    ctx->pc = 0x245090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245098u);
        ctx->pc = 0x245094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245090u;
        // 0x245094: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245090u, 0x245098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245098u;
label_245098:
    // 0x245098: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x245098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_24509c:
    // 0x24509c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24509cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2450a0:
    // 0x2450a0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x2450a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2450a4:
    // 0x2450a4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x2450a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2450a8:
    // 0x2450a8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2450a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2450ac:
    // 0x2450ac: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x2450acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_2450b0:
    // 0x2450b0: 0x1e0f809  jalr        $t7
label_2450b4:
    if (ctx->pc == 0x2450B4u) {
        ctx->pc = 0x2450B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2450B0u;
        // 0x2450b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2450B8u;
        goto label_2450b8;
    }
    ctx->pc = 0x2450B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2450B8u);
        ctx->pc = 0x2450B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2450B0u;
        // 0x2450b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2450B0u, 0x2450B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2450B8u;
label_2450b8:
    // 0x2450b8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x2450b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2450bc:
    // 0x2450bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2450bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2450c0:
    // 0x2450c0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x2450c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_2450c4:
    // 0x2450c4: 0x40f809  jalr        $v0
label_2450c8:
    if (ctx->pc == 0x2450C8u) {
        ctx->pc = 0x2450CCu;
        goto label_2450cc;
    }
    ctx->pc = 0x2450C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2450CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2450C4u, 0x2450CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2450CCu;
label_2450cc:
    // 0x2450cc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2450ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2450d0:
    // 0x2450d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2450d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2450d4:
    // 0x2450d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2450d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2450d8:
    // 0x2450d8: 0xc0921c8  jal         func_248720
label_2450dc:
    if (ctx->pc == 0x2450DCu) {
        ctx->pc = 0x2450DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2450D8u;
        // 0x2450dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2450E0u;
        goto label_2450e0;
    }
    ctx->pc = 0x2450D8u;
    SET_GPR_U32(ctx, 31, 0x2450E0u);
    ctx->pc = 0x2450DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2450D8u;
    // 0x2450dc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248720u, 0x2450D8u, 0x2450E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2450E0u;
label_2450e0:
    // 0x2450e0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x2450e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_2450e4:
    // 0x2450e4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2450e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2450e8:
    // 0x2450e8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2450e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2450ec:
    // 0x2450ec: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2450ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2450f0:
    // 0x2450f0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2450f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2450f4:
    // 0x2450f4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2450f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2450f8:
    // 0x2450f8: 0x3e00008  jr          $ra
label_2450fc:
    if (ctx->pc == 0x2450FCu) {
        ctx->pc = 0x2450FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2450F8u;
        // 0x2450fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245100u;
        goto label_fallthrough_0x2450f8;
    }
    ctx->pc = 0x2450F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2450FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2450F8u;
        // 0x2450fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2450F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2450f8:
    ctx->pc = 0x245100u;
}
