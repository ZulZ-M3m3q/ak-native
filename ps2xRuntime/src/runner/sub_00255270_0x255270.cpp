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

// Function: sub_00255270
// Address: 0x255270 - 0x255348
void sub_00255270_0x255270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00255270_0x255270");
#endif

    switch (ctx->pc) {
        case 0x2552a0u: goto label_2552a0;
        case 0x2552b0u: goto label_2552b0;
        case 0x2552c0u: goto label_2552c0;
        case 0x2552c8u: goto label_2552c8;
        case 0x2552d0u: goto label_2552d0;
        case 0x2552e4u: goto label_2552e4;
        case 0x2552fcu: goto label_2552fc;
        case 0x25530cu: goto label_25530c;
        case 0x255314u: goto label_255314;
        case 0x25531cu: goto label_25531c;
        case 0x255330u: goto label_255330;
        case 0x25533cu: goto label_25533c;
        case 0x255344u: goto label_255344;
        default: break;
    }

    ctx->pc = 0x255270u;

    // 0x255270: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x255270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x255274: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x255274u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x255278: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x255278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x25527c: 0x25ef9f38  addiu       $t7, $t7, -0x60C8
    ctx->pc = 0x25527cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942520));
    // 0x255280: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x255280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x255284: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255288: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x255288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25528c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25528cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255290: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x255290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x255294: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x255294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x255298: 0xc093508  jal         func_24D420
    ctx->pc = 0x255298u;
    SET_GPR_U32(ctx, 31, 0x2552A0u);
    ctx->pc = 0x25529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255298u;
    // 0x25529c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x255298u, 0x2552A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552A0u;
label_2552a0:
    // 0x2552a0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x2552a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2552a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2552a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552a8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2552A8u;
    SET_GPR_U32(ctx, 31, 0x2552B0u);
    ctx->pc = 0x2552ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552A8u;
    // 0x2552ac: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2552A8u, 0x2552B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552B0u;
label_2552b0:
    // 0x2552b0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2552b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2552b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2552b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552b8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2552B8u;
    SET_GPR_U32(ctx, 31, 0x2552C0u);
    ctx->pc = 0x2552BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552B8u;
    // 0x2552bc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2552B8u, 0x2552C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552C0u;
label_2552c0:
    // 0x2552c0: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x2552C0u;
    SET_GPR_U32(ctx, 31, 0x2552C8u);
    ctx->pc = 0x2552C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552C0u;
    // 0x2552c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x2552C0u, 0x2552C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552C8u;
label_2552c8:
    // 0x2552c8: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x2552C8u;
    SET_GPR_U32(ctx, 31, 0x2552D0u);
    ctx->pc = 0x2552CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552C8u;
    // 0x2552cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x2552C8u, 0x2552D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552D0u;
label_2552d0:
    // 0x2552d0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2552d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2552d4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2552d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2552d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2552d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2552dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2552DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2552E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2552DCu;
        // 0x2552e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2552DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2552E4u;
label_2552e4:
    // 0x2552e4: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x2552e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2552e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2552e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2552ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2552f0: 0x25effff4  addiu       $t7, $t7, -0xC
    ctx->pc = 0x2552f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x2552f4: 0xc093508  jal         func_24D420
    ctx->pc = 0x2552F4u;
    SET_GPR_U32(ctx, 31, 0x2552FCu);
    ctx->pc = 0x2552F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2552F4u;
    // 0x2552f8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2552F4u, 0x2552FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2552FCu;
label_2552fc:
    // 0x2552fc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2552fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x255300: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255304: 0xc093508  jal         func_24D420
    ctx->pc = 0x255304u;
    SET_GPR_U32(ctx, 31, 0x25530Cu);
    ctx->pc = 0x255308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255304u;
    // 0x255308: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x255304u, 0x25530Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25530Cu;
label_25530c:
    // 0x25530c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25530Cu;
    {
        const bool branch_taken_0x25530c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25530c) {
            ctx->pc = 0x255334u;
            goto label_255334;
        }
    }
    ctx->pc = 0x255314u;
label_255314:
    // 0x255314: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x255314u;
    {
        const bool branch_taken_0x255314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x255314) {
            ctx->pc = 0x255328u;
            goto label_255328;
        }
    }
    ctx->pc = 0x25531Cu;
label_25531c:
    // 0x25531c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x25531Cu;
    {
        const bool branch_taken_0x25531c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25531Cu;
        // 0x255320: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25531c) {
            ctx->pc = 0x2552FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2552fc;
        }
    }
    ctx->pc = 0x255324u;
    // 0x255324: 0x0  nop
    ctx->pc = 0x255324u;
    // NOP
label_255328:
    // 0x255328: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x255328u;
    SET_GPR_U32(ctx, 31, 0x255330u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x255328u, 0x255330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255330u;
label_255330:
    // 0x255330: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x255330u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_255334:
    // 0x255334: 0xc07b98c  jal         func_1EE630
    ctx->pc = 0x255334u;
    SET_GPR_U32(ctx, 31, 0x25533Cu);
    ctx->pc = 0x255338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255334u;
    // 0x255338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE630u, 0x255334u, 0x25533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25533Cu;
label_25533c:
    // 0x25533c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x25533Cu;
    SET_GPR_U32(ctx, 31, 0x255344u);
    ctx->pc = 0x255340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25533Cu;
    // 0x255340: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25533Cu, 0x255344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255344u;
label_255344:
    // 0x255344: 0x0  nop
    ctx->pc = 0x255344u;
    // NOP
    ctx->pc = 0x255348u;
}
