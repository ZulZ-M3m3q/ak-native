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

// Function: sub_00260370
// Address: 0x260370 - 0x2603d8
void sub_00260370_0x260370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260370_0x260370");
#endif

    switch (ctx->pc) {
        case 0x260370u: goto label_260370;
        case 0x260374u: goto label_260374;
        case 0x260378u: goto label_260378;
        case 0x26037cu: goto label_26037c;
        case 0x260380u: goto label_260380;
        case 0x260384u: goto label_260384;
        case 0x260388u: goto label_260388;
        case 0x26038cu: goto label_26038c;
        case 0x260390u: goto label_260390;
        case 0x260394u: goto label_260394;
        case 0x260398u: goto label_260398;
        case 0x26039cu: goto label_26039c;
        case 0x2603a0u: goto label_2603a0;
        case 0x2603a4u: goto label_2603a4;
        case 0x2603a8u: goto label_2603a8;
        case 0x2603acu: goto label_2603ac;
        case 0x2603b0u: goto label_2603b0;
        case 0x2603b4u: goto label_2603b4;
        case 0x2603b8u: goto label_2603b8;
        case 0x2603bcu: goto label_2603bc;
        case 0x2603c0u: goto label_2603c0;
        case 0x2603c4u: goto label_2603c4;
        case 0x2603c8u: goto label_2603c8;
        case 0x2603ccu: goto label_2603cc;
        case 0x2603d0u: goto label_2603d0;
        case 0x2603d4u: goto label_2603d4;
        default: break;
    }

    ctx->pc = 0x260370u;

label_260370:
    // 0x260370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_260374:
    // 0x260374: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x260374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_260378:
    // 0x260378: 0xa3a50000  sb          $a1, 0x0($sp)
    ctx->pc = 0x260378u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 5));
label_26037c:
    // 0x26037c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26037cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_260380:
    // 0x260380: 0xc097f10  jal         func_25FC40
label_260384:
    if (ctx->pc == 0x260384u) {
        ctx->pc = 0x260384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260380u;
        // 0x260384: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260388u;
        goto label_260388;
    }
    ctx->pc = 0x260380u;
    SET_GPR_U32(ctx, 31, 0x260388u);
    ctx->pc = 0x260384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260380u;
    // 0x260384: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FC40u, 0x260380u, 0x260388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260388u;
label_260388:
    // 0x260388: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x260388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26038c:
    // 0x26038c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_260390:
    if (ctx->pc == 0x260390u) {
        ctx->pc = 0x260390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26038Cu;
        // 0x260390: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x260394u;
        goto label_260394;
    }
    ctx->pc = 0x26038Cu;
    {
        const bool branch_taken_0x26038c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26038Cu;
        // 0x260390: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26038c) {
            ctx->pc = 0x2603B8u;
            goto label_2603b8;
        }
    }
    ctx->pc = 0x260394u;
label_260394:
    // 0x260394: 0x8e0e0024  lw          $t6, 0x24($s0)
    ctx->pc = 0x260394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_260398:
    // 0x260398: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x260398u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_26039c:
    // 0x26039c: 0xc097ef8  jal         func_25FBE0
label_2603a0:
    if (ctx->pc == 0x2603A0u) {
        ctx->pc = 0x2603A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26039Cu;
        // 0x2603a0: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603A4u;
        goto label_2603a4;
    }
    ctx->pc = 0x26039Cu;
    SET_GPR_U32(ctx, 31, 0x2603A4u);
    ctx->pc = 0x2603A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26039Cu;
    // 0x2603a0: 0xa1cf0000  sb          $t7, 0x0($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FBE0u, 0x26039Cu, 0x2603A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2603A4u;
label_2603a4:
    // 0x2603a4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2603a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_2603a8:
    // 0x2603a8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2603a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2603ac:
    // 0x2603ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2603acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2603b0:
    // 0x2603b0: 0x3e00008  jr          $ra
label_2603b4:
    if (ctx->pc == 0x2603B4u) {
        ctx->pc = 0x2603B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603B0u;
        // 0x2603b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603B8u;
        goto label_2603b8;
    }
    ctx->pc = 0x2603B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2603B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603B0u;
        // 0x2603b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2603B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2603B8u;
label_2603b8:
    // 0x2603b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2603b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2603bc:
    // 0x2603bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2603bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2603c0:
    // 0x2603c0: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x2603c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_2603c4:
    // 0x2603c4: 0x40f809  jalr        $v0
label_2603c8:
    if (ctx->pc == 0x2603C8u) {
        ctx->pc = 0x2603C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603C4u;
        // 0x2603c8: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603CCu;
        goto label_2603cc;
    }
    ctx->pc = 0x2603C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2603CCu);
        ctx->pc = 0x2603C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603C4u;
        // 0x2603c8: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2603C4u, 0x2603CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2603CCu;
label_2603cc:
    // 0x2603cc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_2603d0:
    if (ctx->pc == 0x2603D0u) {
        ctx->pc = 0x2603D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603CCu;
        // 0x2603d0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2603D4u;
        goto label_2603d4;
    }
    ctx->pc = 0x2603CCu;
    {
        const bool branch_taken_0x2603cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2603D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2603CCu;
        // 0x2603d0: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2603cc) {
            ctx->pc = 0x2603ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2603ac;
        }
    }
    ctx->pc = 0x2603D4u;
label_2603d4:
    // 0x2603d4: 0x0  nop
    ctx->pc = 0x2603d4u;
    // NOP
    ctx->pc = 0x2603d8u;
}
