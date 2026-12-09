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

// Function: sub_001C0300
// Address: 0x1c0300 - 0x1c03b8
void sub_001C0300_0x1c0300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0300_0x1c0300");
#endif

    switch (ctx->pc) {
        case 0x1c0328u: goto label_1c0328;
        case 0x1c0350u: goto label_1c0350;
        case 0x1c035cu: goto label_1c035c;
        case 0x1c036cu: goto label_1c036c;
        case 0x1c0378u: goto label_1c0378;
        case 0x1c0384u: goto label_1c0384;
        case 0x1c039cu: goto label_1c039c;
        case 0x1c03b0u: goto label_1c03b0;
        default: break;
    }

    ctx->pc = 0x1c0300u;

    // 0x1c0300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c0300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c0304: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1c0304u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1c0308: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c030c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c030cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0310: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c0310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c0314: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0318: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c0318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c031c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c031cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0320: 0xc06d3f8  jal         func_1B4FE0
    ctx->pc = 0x1C0320u;
    SET_GPR_U32(ctx, 31, 0x1C0328u);
    ctx->pc = 0x1C0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0320u;
    // 0x1c0324: 0x8de4ba90  lw          $a0, -0x4570($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294949520)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4FE0u, 0x1C0320u, 0x1C0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0328u;
label_1c0328:
    // 0x1c0328: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1c0328u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1c032c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1c032cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1c0330: 0x25f1e368  addiu       $s1, $t7, -0x1C98
    ctx->pc = 0x1c0330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959976));
    // 0x1c0334: 0x25d2e378  addiu       $s2, $t6, -0x1C88
    ctx->pc = 0x1c0334u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959992));
    // 0x1c0338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c0338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c033c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c033cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0340: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C0340u;
    {
        const bool branch_taken_0x1c0340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0340u;
        // 0x1c0344: 0x2406009c  addiu       $a2, $zero, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0340) {
            ctx->pc = 0x1C039Cu;
            goto label_1c039c;
        }
    }
    ctx->pc = 0x1C0348u;
    // 0x1c0348: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C0348u;
    SET_GPR_U32(ctx, 31, 0x1C0350u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C0348u, 0x1C0350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0350u;
label_1c0350:
    // 0x1c0350: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c0350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c0354: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C0354u;
    SET_GPR_U32(ctx, 31, 0x1C035Cu);
    ctx->pc = 0x1C0358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0354u;
    // 0x1c0358: 0x2484e3a8  addiu       $a0, $a0, -0x1C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C0354u, 0x1C035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C035Cu;
label_1c035c:
    // 0x1c035c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c035cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0360: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1c0360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0364: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C0364u;
    SET_GPR_U32(ctx, 31, 0x1C036Cu);
    ctx->pc = 0x1C0368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0364u;
    // 0x1c0368: 0x2406009d  addiu       $a2, $zero, 0x9D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C0364u, 0x1C036Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C036Cu;
label_1c036c:
    // 0x1c036c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c036cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c0370: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C0370u;
    SET_GPR_U32(ctx, 31, 0x1C0378u);
    ctx->pc = 0x1C0374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0370u;
    // 0x1c0374: 0x2484e3c0  addiu       $a0, $a0, -0x1C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C0370u, 0x1C0378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0378u;
label_1c0378:
    // 0x1c0378: 0x0  nop
    ctx->pc = 0x1c0378u;
    // NOP
    // 0x1c037c: 0xd  break       0
    ctx->pc = 0x1c037cu;
    runtime->handleBreak(rdram, ctx);
    // 0x1c0380: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c0380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c0384:
    // 0x1c0384: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0388: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c0388u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c038c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c038cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0390: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c0390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c0394: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0394u;
        // 0x1c0398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C039Cu;
label_1c039c:
    // 0x1c039c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1c039cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c03a0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x1c03a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c03a4: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x1c03a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c03a8: 0xc082b46  jal         func_20AD18
    ctx->pc = 0x1C03A8u;
    SET_GPR_U32(ctx, 31, 0x1C03B0u);
    ctx->pc = 0x1C03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C03A8u;
    // 0x1c03ac: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AD18u, 0x1C03A8u, 0x1C03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C03B0u;
label_1c03b0:
    // 0x1c03b0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1C03B0u;
    {
        const bool branch_taken_0x1c03b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C03B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03B0u;
        // 0x1c03b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c03b0) {
            ctx->pc = 0x1C0384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0384;
        }
    }
    ctx->pc = 0x1C03B8u;
}
