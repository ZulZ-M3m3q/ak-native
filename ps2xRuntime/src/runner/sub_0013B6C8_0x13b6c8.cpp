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

// Function: sub_0013B6C8
// Address: 0x13b6c8 - 0x13b750
void sub_0013B6C8_0x13b6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B6C8_0x13b6c8");
#endif

    switch (ctx->pc) {
        case 0x13b6c8u: goto label_13b6c8;
        case 0x13b6ccu: goto label_13b6cc;
        case 0x13b6d0u: goto label_13b6d0;
        case 0x13b6d4u: goto label_13b6d4;
        case 0x13b6d8u: goto label_13b6d8;
        case 0x13b6dcu: goto label_13b6dc;
        case 0x13b6e0u: goto label_13b6e0;
        case 0x13b6e4u: goto label_13b6e4;
        case 0x13b6e8u: goto label_13b6e8;
        case 0x13b6ecu: goto label_13b6ec;
        case 0x13b6f0u: goto label_13b6f0;
        case 0x13b6f4u: goto label_13b6f4;
        case 0x13b6f8u: goto label_13b6f8;
        case 0x13b6fcu: goto label_13b6fc;
        case 0x13b700u: goto label_13b700;
        case 0x13b704u: goto label_13b704;
        case 0x13b708u: goto label_13b708;
        case 0x13b70cu: goto label_13b70c;
        case 0x13b710u: goto label_13b710;
        case 0x13b714u: goto label_13b714;
        case 0x13b718u: goto label_13b718;
        case 0x13b71cu: goto label_13b71c;
        case 0x13b720u: goto label_13b720;
        case 0x13b724u: goto label_13b724;
        case 0x13b728u: goto label_13b728;
        case 0x13b72cu: goto label_13b72c;
        case 0x13b730u: goto label_13b730;
        case 0x13b734u: goto label_13b734;
        case 0x13b738u: goto label_13b738;
        case 0x13b73cu: goto label_13b73c;
        case 0x13b740u: goto label_13b740;
        case 0x13b744u: goto label_13b744;
        case 0x13b748u: goto label_13b748;
        case 0x13b74cu: goto label_13b74c;
        default: break;
    }

    ctx->pc = 0x13b6c8u;

label_13b6c8:
    // 0x13b6c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b6c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_13b6cc:
    // 0x13b6cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13b6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b6d0:
    // 0x13b6d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13b6d4:
    // 0x13b6d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_13b6d8:
    // 0x13b6d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13b6d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13b6dc:
    // 0x13b6dc: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x13b6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_13b6e0:
    // 0x13b6e0: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
label_13b6e4:
    if (ctx->pc == 0x13B6E4u) {
        ctx->pc = 0x13B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B6E0u;
        // 0x13b6e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B6E8u;
        goto label_13b6e8;
    }
    ctx->pc = 0x13B6E0u;
    {
        const bool branch_taken_0x13b6e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B6E0u;
        // 0x13b6e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b6e0) {
            ctx->pc = 0x13B738u;
            goto label_13b738;
        }
    }
    ctx->pc = 0x13B6E8u;
label_13b6e8:
    // 0x13b6e8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x13b6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13b6ec:
    // 0x13b6ec: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x13b6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_13b6f0:
    // 0x13b6f0: 0x1c0f809  jalr        $t6
label_13b6f4:
    if (ctx->pc == 0x13B6F4u) {
        ctx->pc = 0x13B6F8u;
        goto label_13b6f8;
    }
    ctx->pc = 0x13B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x13B6F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B6F0u, 0x13B6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B6F8u;
label_13b6f8:
    // 0x13b6f8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x13b6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_13b6fc:
    // 0x13b6fc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13b6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13b700:
    // 0x13b700: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x13b700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_13b704:
    // 0x13b704: 0x40f809  jalr        $v0
label_13b708:
    if (ctx->pc == 0x13B708u) {
        ctx->pc = 0x13B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B704u;
        // 0x13b708: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B70Cu;
        goto label_13b70c;
    }
    ctx->pc = 0x13B704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B70Cu);
        ctx->pc = 0x13B708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B704u;
        // 0x13b708: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B704u, 0x13B70Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B70Cu;
label_13b70c:
    // 0x13b70c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_13b710:
    if (ctx->pc == 0x13B710u) {
        ctx->pc = 0x13B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B70Cu;
        // 0x13b710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B714u;
        goto label_13b714;
    }
    ctx->pc = 0x13B70Cu;
    {
        const bool branch_taken_0x13b70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B70Cu;
        // 0x13b710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13b70c) {
            ctx->pc = 0x13B738u;
            goto label_13b738;
        }
    }
    ctx->pc = 0x13B714u;
label_13b714:
    // 0x13b714: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13b714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13b718:
    // 0x13b718: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x13b718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_13b71c:
    // 0x13b71c: 0x40f809  jalr        $v0
label_13b720:
    if (ctx->pc == 0x13B720u) {
        ctx->pc = 0x13B724u;
        goto label_13b724;
    }
    ctx->pc = 0x13B71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13B724u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B71Cu, 0x13B724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13B724u;
label_13b724:
    // 0x13b724: 0xc04df66  jal         func_137D98
label_13b728:
    if (ctx->pc == 0x13B728u) {
        ctx->pc = 0x13B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B724u;
        // 0x13b728: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B72Cu;
        goto label_13b72c;
    }
    ctx->pc = 0x13B724u;
    SET_GPR_U32(ctx, 31, 0x13B72Cu);
    ctx->pc = 0x13B728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B724u;
    // 0x13b728: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D98u, 0x13B724u, 0x13B72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B72Cu;
label_13b72c:
    // 0x13b72c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13b72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b730:
    // 0x13b730: 0xc04deea  jal         func_137BA8
label_13b734:
    if (ctx->pc == 0x13B734u) {
        ctx->pc = 0x13B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B730u;
        // 0x13b734: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B738u;
        goto label_13b738;
    }
    ctx->pc = 0x13B730u;
    SET_GPR_U32(ctx, 31, 0x13B738u);
    ctx->pc = 0x13B734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B730u;
    // 0x13b734: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BA8u, 0x13B730u, 0x13B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B738u;
label_13b738:
    // 0x13b738: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b73c:
    // 0x13b73c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13b740:
    // 0x13b740: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b740u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13b744:
    // 0x13b744: 0x804e34e  j           func_138D38
label_13b748:
    if (ctx->pc == 0x13B748u) {
        ctx->pc = 0x13B748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B744u;
        // 0x13b748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B74Cu;
        goto label_13b74c;
    }
    ctx->pc = 0x13B744u;
    ctx->pc = 0x13B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B744u;
    // 0x13b748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D38u;
    sub_00138D38_0x138d38(rdram, ctx, runtime); return;
    ctx->pc = 0x13B74Cu;
label_13b74c:
    // 0x13b74c: 0x0  nop
    ctx->pc = 0x13b74cu;
    // NOP
    ctx->pc = 0x13b750u;
}
