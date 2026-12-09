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

// Function: sub_001D9F80
// Address: 0x1d9f80 - 0x1da2d8
void sub_001D9F80_0x1d9f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9F80_0x1d9f80");
#endif

    switch (ctx->pc) {
        case 0x1d9fb4u: goto label_1d9fb4;
        case 0x1d9fccu: goto label_1d9fcc;
        case 0x1d9fd8u: goto label_1d9fd8;
        case 0x1d9fecu: goto label_1d9fec;
        case 0x1d9ffcu: goto label_1d9ffc;
        case 0x1da010u: goto label_1da010;
        case 0x1da018u: goto label_1da018;
        case 0x1da028u: goto label_1da028;
        case 0x1da040u: goto label_1da040;
        case 0x1da04cu: goto label_1da04c;
        case 0x1da05cu: goto label_1da05c;
        case 0x1da068u: goto label_1da068;
        case 0x1da07cu: goto label_1da07c;
        case 0x1da084u: goto label_1da084;
        case 0x1da098u: goto label_1da098;
        case 0x1da0acu: goto label_1da0ac;
        case 0x1da0c8u: goto label_1da0c8;
        case 0x1da0dcu: goto label_1da0dc;
        case 0x1da0f4u: goto label_1da0f4;
        case 0x1da114u: goto label_1da114;
        case 0x1da120u: goto label_1da120;
        case 0x1da13cu: goto label_1da13c;
        case 0x1da158u: goto label_1da158;
        case 0x1da160u: goto label_1da160;
        case 0x1da170u: goto label_1da170;
        case 0x1da17cu: goto label_1da17c;
        case 0x1da18cu: goto label_1da18c;
        case 0x1da198u: goto label_1da198;
        case 0x1da1acu: goto label_1da1ac;
        case 0x1da1b4u: goto label_1da1b4;
        case 0x1da1c4u: goto label_1da1c4;
        case 0x1da1d0u: goto label_1da1d0;
        case 0x1da1e0u: goto label_1da1e0;
        case 0x1da1ecu: goto label_1da1ec;
        case 0x1da200u: goto label_1da200;
        case 0x1da208u: goto label_1da208;
        case 0x1da218u: goto label_1da218;
        case 0x1da224u: goto label_1da224;
        case 0x1da240u: goto label_1da240;
        case 0x1da274u: goto label_1da274;
        case 0x1da284u: goto label_1da284;
        case 0x1da29cu: goto label_1da29c;
        case 0x1da2acu: goto label_1da2ac;
        default: break;
    }

    ctx->pc = 0x1d9f80u;

    // 0x1d9f80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d9f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d9f84: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1d9f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1d9f88: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d9f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d9f8c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d9f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1d9f90: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1d9f90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d9f98: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d9f98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9f9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d9f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d9fa0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1d9fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1d9fa4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1d9fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1d9fa8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1d9fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1d9fac: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D9FACu;
    SET_GPR_U32(ctx, 31, 0x1D9FB4u);
    ctx->pc = 0x1D9FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FACu;
    // 0x1d9fb0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D9FACu, 0x1D9FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FB4u;
label_1d9fb4:
    // 0x1d9fb4: 0x4410018  bgez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D9FB4u;
    {
        const bool branch_taken_0x1d9fb4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9FB4u;
        // 0x1d9fb8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9fb4) {
            ctx->pc = 0x1DA018u;
            goto label_1da018;
        }
    }
    ctx->pc = 0x1D9FBCu;
    // 0x1d9fbc: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d9fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d9fc0: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1d9fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1d9fc4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9FC4u;
    SET_GPR_U32(ctx, 31, 0x1D9FCCu);
    ctx->pc = 0x1D9FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FC4u;
    // 0x1d9fc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9FC4u, 0x1D9FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FCCu;
label_1d9fcc:
    // 0x1d9fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9fd0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9FD0u;
    SET_GPR_U32(ctx, 31, 0x1D9FD8u);
    ctx->pc = 0x1D9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FD0u;
    // 0x1d9fd4: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9FD0u, 0x1D9FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FD8u;
label_1d9fd8:
    // 0x1d9fd8: 0x261011d0  addiu       $s0, $s0, 0x11D0
    ctx->pc = 0x1d9fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4560));
    // 0x1d9fdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d9fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9fe0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d9fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9fe4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D9FE4u;
    SET_GPR_U32(ctx, 31, 0x1D9FECu);
    ctx->pc = 0x1D9FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FE4u;
    // 0x1d9fe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D9FE4u, 0x1D9FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FECu;
label_1d9fec:
    // 0x1d9fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d9fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ff0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d9ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9ff4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D9FF4u;
    SET_GPR_U32(ctx, 31, 0x1D9FFCu);
    ctx->pc = 0x1D9FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9FF4u;
    // 0x1d9ff8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D9FF4u, 0x1D9FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9FFCu;
label_1d9ffc:
    // 0x1d9ffc: 0x0  nop
    ctx->pc = 0x1d9ffcu;
    // NOP
    // 0x1da000: 0x0  nop
    ctx->pc = 0x1da000u;
    // NOP
    // 0x1da004: 0x0  nop
    ctx->pc = 0x1da004u;
    // NOP
    // 0x1da008: 0x0  nop
    ctx->pc = 0x1da008u;
    // NOP
    // 0x1da00c: 0x0  nop
    ctx->pc = 0x1da00cu;
    // NOP
label_1da010:
    // 0x1da010: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DA010u;
    {
        const bool branch_taken_0x1da010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da010) {
            ctx->pc = 0x1DA010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da010;
        }
    }
    ctx->pc = 0x1DA018u;
label_1da018:
    // 0x1da018: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1da018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1da01c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1da01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1da020: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1DA020u;
    SET_GPR_U32(ctx, 31, 0x1DA028u);
    ctx->pc = 0x1DA024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA020u;
    // 0x1da024: 0x248411f0  addiu       $a0, $a0, 0x11F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1DA020u, 0x1DA028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA028u;
label_1da028:
    // 0x1da028: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DA028u;
    {
        const bool branch_taken_0x1da028 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA028u;
        // 0x1da02c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da028) {
            ctx->pc = 0x1DA084u;
            goto label_1da084;
        }
    }
    ctx->pc = 0x1DA030u;
    // 0x1da030: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da030u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da034: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1da034u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1da038: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA038u;
    SET_GPR_U32(ctx, 31, 0x1DA040u);
    ctx->pc = 0x1DA03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA038u;
    // 0x1da03c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA038u, 0x1DA040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA040u;
label_1da040:
    // 0x1da040: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da044: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA044u;
    SET_GPR_U32(ctx, 31, 0x1DA04Cu);
    ctx->pc = 0x1DA048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA044u;
    // 0x1da048: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA044u, 0x1DA04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA04Cu;
label_1da04c:
    // 0x1da04c: 0x26101208  addiu       $s0, $s0, 0x1208
    ctx->pc = 0x1da04cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4616));
    // 0x1da050: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1da050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da054: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA054u;
    SET_GPR_U32(ctx, 31, 0x1DA05Cu);
    ctx->pc = 0x1DA058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA054u;
    // 0x1da058: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA054u, 0x1DA05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA05Cu;
label_1da05c:
    // 0x1da05c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da060: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA060u;
    SET_GPR_U32(ctx, 31, 0x1DA068u);
    ctx->pc = 0x1DA064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA060u;
    // 0x1da064: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA060u, 0x1DA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA068u;
label_1da068:
    // 0x1da068: 0x0  nop
    ctx->pc = 0x1da068u;
    // NOP
    // 0x1da06c: 0x0  nop
    ctx->pc = 0x1da06cu;
    // NOP
    // 0x1da070: 0x0  nop
    ctx->pc = 0x1da070u;
    // NOP
    // 0x1da074: 0x0  nop
    ctx->pc = 0x1da074u;
    // NOP
    // 0x1da078: 0x0  nop
    ctx->pc = 0x1da078u;
    // NOP
label_1da07c:
    // 0x1da07c: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DA07Cu;
    {
        const bool branch_taken_0x1da07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da07c) {
            ctx->pc = 0x1DA07Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da07c;
        }
    }
    ctx->pc = 0x1DA084u;
label_1da084:
    // 0x1da084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da088: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1da088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1da08c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1da08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da090: 0xc083e5e  jal         func_20F978
    ctx->pc = 0x1DA090u;
    SET_GPR_U32(ctx, 31, 0x1DA098u);
    ctx->pc = 0x1DA094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA090u;
    // 0x1da094: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F978u, 0x1DA090u, 0x1DA098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA098u;
label_1da098:
    // 0x1da098: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1da098u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da09c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1da09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0a4: 0xc083e5e  jal         func_20F978
    ctx->pc = 0x1DA0A4u;
    SET_GPR_U32(ctx, 31, 0x1DA0ACu);
    ctx->pc = 0x1DA0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0A4u;
    // 0x1da0a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F978u, 0x1DA0A4u, 0x1DA0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0ACu;
label_1da0ac:
    // 0x1da0ac: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1da0acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1da0b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da0b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0b4: 0x25f22000  addiu       $s2, $t7, 0x2000
    ctx->pc = 0x1da0b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 8192));
    // 0x1da0b8: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1da0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1da0bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0c0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1DA0C0u;
    SET_GPR_U32(ctx, 31, 0x1DA0C8u);
    ctx->pc = 0x1DA0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0C0u;
    // 0x1da0c4: 0x26500020  addiu       $s0, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1DA0C0u, 0x1DA0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0C8u;
label_1da0c8:
    // 0x1da0c8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1da0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1da0cc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x1da0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1da0d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1da0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0d4: 0xc08090e  jal         func_202438
    ctx->pc = 0x1DA0D4u;
    SET_GPR_U32(ctx, 31, 0x1DA0DCu);
    ctx->pc = 0x1DA0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0D4u;
    // 0x1da0d8: 0x24a51230  addiu       $a1, $a1, 0x1230 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x1DA0D4u, 0x1DA0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0DCu;
label_1da0dc:
    // 0x1da0dc: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x1da0dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1da0e0: 0xae510010  sw          $s1, 0x10($s2)
    ctx->pc = 0x1da0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 17));
    // 0x1da0e4: 0xa64f0008  sh          $t7, 0x8($s2)
    ctx->pc = 0x1da0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 15));
    // 0x1da0e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1da0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da0ec: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1DA0ECu;
    SET_GPR_U32(ctx, 31, 0x1DA0F4u);
    ctx->pc = 0x1DA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0ECu;
    // 0x1da0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1DA0ECu, 0x1DA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0F4u;
label_1da0f4:
    // 0x1da0f4: 0x240f0046  addiu       $t7, $zero, 0x46
    ctx->pc = 0x1da0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x1da0f8: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x1da0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x1da0fc: 0xa20f0014  sb          $t7, 0x14($s0)
    ctx->pc = 0x1da0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 15));
    // 0x1da100: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da104: 0xae150018  sw          $s5, 0x18($s0)
    ctx->pc = 0x1da104u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 21));
    // 0x1da108: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da10c: 0xc083f8a  jal         func_20FE28
    ctx->pc = 0x1DA10Cu;
    SET_GPR_U32(ctx, 31, 0x1DA114u);
    ctx->pc = 0x1DA110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA10Cu;
    // 0x1da110: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FE28u, 0x1DA10Cu, 0x1DA114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA114u;
label_1da114:
    // 0x1da114: 0x4400012  bltz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DA114u;
    {
        const bool branch_taken_0x1da114 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DA118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA114u;
        // 0x1da118: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da114) {
            ctx->pc = 0x1DA160u;
            goto label_1da160;
        }
    }
    ctx->pc = 0x1DA11Cu;
    // 0x1da11c: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x1da11cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1da120:
    // 0x1da120: 0x2a0f4000  slti        $t7, $s0, 0x4000
    ctx->pc = 0x1da120u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x1da124: 0x15e00038  bnez        $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x1DA124u;
    {
        const bool branch_taken_0x1da124 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA124u;
        // 0x1da128: 0x2a0f0800  slti        $t7, $s0, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2048) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da124) {
            ctx->pc = 0x1DA208u;
            goto label_1da208;
        }
    }
    ctx->pc = 0x1DA12Cu;
    // 0x1da12c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1da12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da130: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da134: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1DA134u;
    SET_GPR_U32(ctx, 31, 0x1DA13Cu);
    ctx->pc = 0x1DA138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA134u;
    // 0x1da138: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1DA134u, 0x1DA13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA13Cu;
label_1da13c:
    // 0x1da13c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1da13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da140: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da144: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da148: 0x440001a  bltz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DA148u;
    {
        const bool branch_taken_0x1da148 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DA14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA148u;
        // 0x1da14c: 0x24064000  addiu       $a2, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da148) {
            ctx->pc = 0x1DA1B4u;
            goto label_1da1b4;
        }
    }
    ctx->pc = 0x1DA150u;
    // 0x1da150: 0xc083f8a  jal         func_20FE28
    ctx->pc = 0x1DA150u;
    SET_GPR_U32(ctx, 31, 0x1DA158u);
    ctx->pc = 0x1DA154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA150u;
    // 0x1da154: 0x2610c000  addiu       $s0, $s0, -0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FE28u, 0x1DA150u, 0x1DA158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA158u;
label_1da158:
    // 0x1da158: 0x441fff1  bgez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DA158u;
    {
        const bool branch_taken_0x1da158 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1DA15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA158u;
        // 0x1da15c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da158) {
            ctx->pc = 0x1DA120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da120;
        }
    }
    ctx->pc = 0x1DA160u;
label_1da160:
    // 0x1da160: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da164: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1da164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1da168: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA168u;
    SET_GPR_U32(ctx, 31, 0x1DA170u);
    ctx->pc = 0x1DA16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA168u;
    // 0x1da16c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA168u, 0x1DA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA170u;
label_1da170:
    // 0x1da170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da174: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA174u;
    SET_GPR_U32(ctx, 31, 0x1DA17Cu);
    ctx->pc = 0x1DA178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA174u;
    // 0x1da178: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA174u, 0x1DA17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA17Cu;
label_1da17c:
    // 0x1da17c: 0x26101240  addiu       $s0, $s0, 0x1240
    ctx->pc = 0x1da17cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4672));
    // 0x1da180: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1da180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da184: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA184u;
    SET_GPR_U32(ctx, 31, 0x1DA18Cu);
    ctx->pc = 0x1DA188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA184u;
    // 0x1da188: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA184u, 0x1DA18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA18Cu;
label_1da18c:
    // 0x1da18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da190: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA190u;
    SET_GPR_U32(ctx, 31, 0x1DA198u);
    ctx->pc = 0x1DA194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA190u;
    // 0x1da194: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA190u, 0x1DA198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA198u;
label_1da198:
    // 0x1da198: 0x0  nop
    ctx->pc = 0x1da198u;
    // NOP
    // 0x1da19c: 0x0  nop
    ctx->pc = 0x1da19cu;
    // NOP
    // 0x1da1a0: 0x0  nop
    ctx->pc = 0x1da1a0u;
    // NOP
    // 0x1da1a4: 0x0  nop
    ctx->pc = 0x1da1a4u;
    // NOP
    // 0x1da1a8: 0x0  nop
    ctx->pc = 0x1da1a8u;
    // NOP
label_1da1ac:
    // 0x1da1ac: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DA1ACu;
    {
        const bool branch_taken_0x1da1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da1ac) {
            ctx->pc = 0x1DA1ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da1ac;
        }
    }
    ctx->pc = 0x1DA1B4u;
label_1da1b4:
    // 0x1da1b4: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1da1b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1da1b8: 0x26100f78  addiu       $s0, $s0, 0xF78
    ctx->pc = 0x1da1b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3960));
    // 0x1da1bc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA1BCu;
    SET_GPR_U32(ctx, 31, 0x1DA1C4u);
    ctx->pc = 0x1DA1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1BCu;
    // 0x1da1c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA1BCu, 0x1DA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1C4u;
label_1da1c4:
    // 0x1da1c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da1c8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA1C8u;
    SET_GPR_U32(ctx, 31, 0x1DA1D0u);
    ctx->pc = 0x1DA1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1C8u;
    // 0x1da1cc: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA1C8u, 0x1DA1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1D0u;
label_1da1d0:
    // 0x1da1d0: 0x26101260  addiu       $s0, $s0, 0x1260
    ctx->pc = 0x1da1d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4704));
    // 0x1da1d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1da1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da1d8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DA1D8u;
    SET_GPR_U32(ctx, 31, 0x1DA1E0u);
    ctx->pc = 0x1DA1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1D8u;
    // 0x1da1dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DA1D8u, 0x1DA1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1E0u;
label_1da1e0:
    // 0x1da1e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da1e4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DA1E4u;
    SET_GPR_U32(ctx, 31, 0x1DA1ECu);
    ctx->pc = 0x1DA1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA1E4u;
    // 0x1da1e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DA1E4u, 0x1DA1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA1ECu;
label_1da1ec:
    // 0x1da1ec: 0x0  nop
    ctx->pc = 0x1da1ecu;
    // NOP
    // 0x1da1f0: 0x0  nop
    ctx->pc = 0x1da1f0u;
    // NOP
    // 0x1da1f4: 0x0  nop
    ctx->pc = 0x1da1f4u;
    // NOP
    // 0x1da1f8: 0x0  nop
    ctx->pc = 0x1da1f8u;
    // NOP
    // 0x1da1fc: 0x0  nop
    ctx->pc = 0x1da1fcu;
    // NOP
label_1da200:
    // 0x1da200: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1DA200u;
    {
        const bool branch_taken_0x1da200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da200) {
            ctx->pc = 0x1DA200u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da200;
        }
    }
    ctx->pc = 0x1DA208u;
label_1da208:
    // 0x1da208: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DA208u;
    {
        const bool branch_taken_0x1da208 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA208u;
        // 0x1da20c: 0x3c0f0044  lui         $t7, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da208) {
            ctx->pc = 0x1DA258u;
            goto label_1da258;
        }
    }
    ctx->pc = 0x1DA210u;
    // 0x1da210: 0x25f22000  addiu       $s2, $t7, 0x2000
    ctx->pc = 0x1da210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 8192));
    // 0x1da214: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1da214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1da218:
    // 0x1da218: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da21c: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1DA21Cu;
    SET_GPR_U32(ctx, 31, 0x1DA224u);
    ctx->pc = 0x1DA220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA21Cu;
    // 0x1da220: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1DA21Cu, 0x1DA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA224u;
label_1da224:
    // 0x1da224: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1da224u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da228: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da22c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da230: 0x440ffe0  bltz        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1DA230u;
    {
        const bool branch_taken_0x1da230 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA230u;
        // 0x1da234: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da230) {
            ctx->pc = 0x1DA1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da1b4;
        }
    }
    ctx->pc = 0x1DA238u;
    // 0x1da238: 0xc083f8a  jal         func_20FE28
    ctx->pc = 0x1DA238u;
    SET_GPR_U32(ctx, 31, 0x1DA240u);
    ctx->pc = 0x20FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FE28u, 0x1DA238u, 0x1DA240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA240u;
label_1da240:
    // 0x1da240: 0x440ffc7  bltz        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x1DA240u;
    {
        const bool branch_taken_0x1da240 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA240u;
        // 0x1da244: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da240) {
            ctx->pc = 0x1DA160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da160;
        }
    }
    ctx->pc = 0x1DA248u;
    // 0x1da248: 0x2610f800  addiu       $s0, $s0, -0x800
    ctx->pc = 0x1da248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965248));
    // 0x1da24c: 0x2a0f0800  slti        $t7, $s0, 0x800
    ctx->pc = 0x1da24cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1da250: 0x11e0fff1  beqz        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DA250u;
    {
        const bool branch_taken_0x1da250 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA250u;
        // 0x1da254: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da250) {
            ctx->pc = 0x1DA218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da218;
        }
    }
    ctx->pc = 0x1DA258u;
label_1da258:
    // 0x1da258: 0x1a000012  blez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DA258u;
    {
        const bool branch_taken_0x1da258 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1DA25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA258u;
        // 0x1da25c: 0x3c0f0044  lui         $t7, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da258) {
            ctx->pc = 0x1DA2A4u;
            goto label_1da2a4;
        }
    }
    ctx->pc = 0x1DA260u;
    // 0x1da260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da264: 0x25f22000  addiu       $s2, $t7, 0x2000
    ctx->pc = 0x1da264u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 8192));
    // 0x1da268: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x1da268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1da26c: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1DA26Cu;
    SET_GPR_U32(ctx, 31, 0x1DA274u);
    ctx->pc = 0x1DA270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA26Cu;
    // 0x1da270: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1DA26Cu, 0x1DA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA274u;
label_1da274:
    // 0x1da274: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1da274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da278: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da27c: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1DA27Cu;
    SET_GPR_U32(ctx, 31, 0x1DA284u);
    ctx->pc = 0x1DA280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA27Cu;
    // 0x1da280: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1DA27Cu, 0x1DA284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA284u;
label_1da284:
    // 0x1da284: 0x440ffcb  bltz        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x1DA284u;
    {
        const bool branch_taken_0x1da284 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA284u;
        // 0x1da288: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da284) {
            ctx->pc = 0x1DA1B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da1b4;
        }
    }
    ctx->pc = 0x1DA28Cu;
    // 0x1da28c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1da28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da290: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da294: 0xc083f8a  jal         func_20FE28
    ctx->pc = 0x1DA294u;
    SET_GPR_U32(ctx, 31, 0x1DA29Cu);
    ctx->pc = 0x1DA298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA294u;
    // 0x1da298: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FE28u, 0x1DA294u, 0x1DA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA29Cu;
label_1da29c:
    // 0x1da29c: 0x440ffb0  bltz        $v0, . + 4 + (-0x50 << 2)
    ctx->pc = 0x1DA29Cu;
    {
        const bool branch_taken_0x1da29c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA29Cu;
        // 0x1da2a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da29c) {
            ctx->pc = 0x1DA160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da160;
        }
    }
    ctx->pc = 0x1DA2A4u;
label_1da2a4:
    // 0x1da2a4: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1DA2A4u;
    SET_GPR_U32(ctx, 31, 0x1DA2ACu);
    ctx->pc = 0x1DA2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2A4u;
    // 0x1da2a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1DA2A4u, 0x1DA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA2ACu;
label_1da2ac:
    // 0x1da2ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da2b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1da2b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da2b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1da2b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1da2b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1da2b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da2bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1da2bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1da2c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1da2c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da2c4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1da2c4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1da2c8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1da2c8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da2cc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1da2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1da2d0: 0x8083e00  j           func_20F800
    ctx->pc = 0x1DA2D0u;
    ctx->pc = 0x1DA2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA2D0u;
    // 0x1da2d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    sub_0020F800_0x20f800(rdram, ctx, runtime); return;
    ctx->pc = 0x1DA2D8u;
}
