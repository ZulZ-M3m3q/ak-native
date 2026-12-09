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

// Function: sub_001E4100
// Address: 0x1e4100 - 0x1e4248
void sub_001E4100_0x1e4100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E4100_0x1e4100");
#endif

    switch (ctx->pc) {
        case 0x1e411cu: goto label_1e411c;
        case 0x1e412cu: goto label_1e412c;
        case 0x1e413cu: goto label_1e413c;
        case 0x1e4158u: goto label_1e4158;
        case 0x1e4168u: goto label_1e4168;
        case 0x1e4184u: goto label_1e4184;
        case 0x1e4194u: goto label_1e4194;
        case 0x1e41a0u: goto label_1e41a0;
        case 0x1e41a8u: goto label_1e41a8;
        case 0x1e41b4u: goto label_1e41b4;
        case 0x1e41c4u: goto label_1e41c4;
        default: break;
    }

    ctx->pc = 0x1e4100u;

    // 0x1e4100: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e4100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e4104: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1e4104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1e4108: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e4108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e410c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e410cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e4110: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e4110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e4114: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4114u;
    SET_GPR_U32(ctx, 31, 0x1E411Cu);
    ctx->pc = 0x1E4118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4114u;
    // 0x1e4118: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4114u, 0x1E411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E411Cu;
label_1e411c:
    // 0x1e411c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e411cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4124: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4124u;
    SET_GPR_U32(ctx, 31, 0x1E412Cu);
    ctx->pc = 0x1E4128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4124u;
    // 0x1e4128: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4124u, 0x1E412Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E412Cu;
label_1e412c:
    // 0x1e412c: 0xae020160  sw          $v0, 0x160($s0)
    ctx->pc = 0x1e412cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 352), GPR_U32(ctx, 2));
    // 0x1e4130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4134: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4134u;
    SET_GPR_U32(ctx, 31, 0x1E413Cu);
    ctx->pc = 0x1E4138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4134u;
    // 0x1e4138: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4134u, 0x1E413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E413Cu;
label_1e413c:
    // 0x1e413c: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x1e413cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x1e4140: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x1e4140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x1e4144: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1e4144u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1e4148: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E4148u;
    {
        const bool branch_taken_0x1e4148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4148u;
        // 0x1e414c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4148) {
            ctx->pc = 0x1E4170u;
            goto label_1e4170;
        }
    }
    ctx->pc = 0x1E4150u;
    // 0x1e4150: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4150u;
    SET_GPR_U32(ctx, 31, 0x1E4158u);
    ctx->pc = 0x1E4154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4150u;
    // 0x1e4154: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4150u, 0x1E4158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4158u;
label_1e4158:
    // 0x1e4158: 0xae020164  sw          $v0, 0x164($s0)
    ctx->pc = 0x1e4158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 356), GPR_U32(ctx, 2));
    // 0x1e415c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e415cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4160: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4160u;
    SET_GPR_U32(ctx, 31, 0x1E4168u);
    ctx->pc = 0x1E4164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4160u;
    // 0x1e4164: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4160u, 0x1E4168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4168u;
label_1e4168:
    // 0x1e4168: 0xae020168  sw          $v0, 0x168($s0)
    ctx->pc = 0x1e4168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 360), GPR_U32(ctx, 2));
    // 0x1e416c: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x1e416cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_1e4170:
    // 0x1e4170: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e4170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e4174: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E4174u;
    {
        const bool branch_taken_0x1e4174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E4178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4174u;
        // 0x1e4178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4174) {
            ctx->pc = 0x1E41ACu;
            goto label_1e41ac;
        }
    }
    ctx->pc = 0x1E417Cu;
    // 0x1e417c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E417Cu;
    SET_GPR_U32(ctx, 31, 0x1E4184u);
    ctx->pc = 0x1E4180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E417Cu;
    // 0x1e4180: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E417Cu, 0x1E4184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4184u;
label_1e4184:
    // 0x1e4184: 0xae02016c  sw          $v0, 0x16C($s0)
    ctx->pc = 0x1e4184u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 2));
    // 0x1e4188: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e418c: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E418Cu;
    SET_GPR_U32(ctx, 31, 0x1E4194u);
    ctx->pc = 0x1E4190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E418Cu;
    // 0x1e4190: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E418Cu, 0x1E4194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4194u;
label_1e4194:
    // 0x1e4194: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4194u;
    {
        const bool branch_taken_0x1e4194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4194u;
        // 0x1e4198: 0xae020170  sw          $v0, 0x170($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 368), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4194) {
            ctx->pc = 0x1E41A8u;
            goto label_1e41a8;
        }
    }
    ctx->pc = 0x1E419Cu;
    // 0x1e419c: 0x0  nop
    ctx->pc = 0x1e419cu;
    // NOP
label_1e41a0:
    // 0x1e41a0: 0xc079228  jal         func_1E48A0
    ctx->pc = 0x1E41A0u;
    SET_GPR_U32(ctx, 31, 0x1E41A8u);
    ctx->pc = 0x1E41A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41A0u;
    // 0x1e41a4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E41A0u, 0x1E41A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41A8u;
label_1e41a8:
    // 0x1e41a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e41a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e41ac:
    // 0x1e41ac: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E41ACu;
    SET_GPR_U32(ctx, 31, 0x1E41B4u);
    ctx->pc = 0x1E41B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41ACu;
    // 0x1e41b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E41ACu, 0x1E41B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41B4u;
label_1e41b4:
    // 0x1e41b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E41B4u;
    {
        const bool branch_taken_0x1e41b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41B4u;
        // 0x1e41b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41b4) {
            ctx->pc = 0x1E41A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e41a0;
        }
    }
    ctx->pc = 0x1E41BCu;
    // 0x1e41bc: 0xc0791a6  jal         func_1E4698
    ctx->pc = 0x1E41BCu;
    SET_GPR_U32(ctx, 31, 0x1E41C4u);
    ctx->pc = 0x1E41C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E41BCu;
    // 0x1e41c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4698u, 0x1E41BCu, 0x1E41C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E41C4u;
label_1e41c4:
    // 0x1e41c4: 0x8e030160  lw          $v1, 0x160($s0)
    ctx->pc = 0x1e41c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
    // 0x1e41c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e41c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e41cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1e41ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e41d0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E41D0u;
    {
        const bool branch_taken_0x1e41d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41D0u;
        // 0x1e41d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41d0) {
            ctx->pc = 0x1E41F8u;
            goto label_1e41f8;
        }
    }
    ctx->pc = 0x1E41D8u;
    // 0x1e41d8: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E41D8u;
    {
        const bool branch_taken_0x1e41d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e41d8) {
            ctx->pc = 0x1E41DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E41D8u;
            // 0x1e41dc: 0x8e02085c  lw          $v0, 0x85C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E41FCu;
            goto label_1e41fc;
        }
    }
    ctx->pc = 0x1E41E0u;
    // 0x1e41e0: 0x6230004  bgezl       $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E41E0u;
    {
        const bool branch_taken_0x1e41e0 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x1e41e0) {
            ctx->pc = 0x1E41E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E41E0u;
            // 0x1e41e4: 0xae000864  sw          $zero, 0x864($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E41F4u;
            goto label_1e41f4;
        }
    }
    ctx->pc = 0x1E41E8u;
    // 0x1e41e8: 0x8e020864  lw          $v0, 0x864($s0)
    ctx->pc = 0x1e41e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2148)));
    // 0x1e41ec: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x1e41ecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e41f0: 0xae000864  sw          $zero, 0x864($s0)
    ctx->pc = 0x1e41f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2148), GPR_U32(ctx, 0));
label_1e41f4:
    // 0x1e41f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e41f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e41f8:
    // 0x1e41f8: 0x8e02085c  lw          $v0, 0x85C($s0)
    ctx->pc = 0x1e41f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2140)));
label_1e41fc:
    // 0x1e41fc: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1e41fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1e4200: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E4200u;
    {
        const bool branch_taken_0x1e4200 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4200u;
        // 0x1e4204: 0xae0301bc  sw          $v1, 0x1BC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4200) {
            ctx->pc = 0x1E421Cu;
            goto label_1e421c;
        }
    }
    ctx->pc = 0x1E4208u;
    // 0x1e4208: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x1e4208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1e420c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E420Cu;
    {
        const bool branch_taken_0x1e420c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e420c) {
            ctx->pc = 0x1E4210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E420Cu;
            // 0x1e4210: 0x8e020860  lw          $v0, 0x860($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4220u;
            goto label_1e4220;
        }
    }
    ctx->pc = 0x1E4214u;
    // 0x1e4214: 0x24620400  addiu       $v0, $v1, 0x400
    ctx->pc = 0x1e4214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1024));
    // 0x1e4218: 0xae0201bc  sw          $v0, 0x1BC($s0)
    ctx->pc = 0x1e4218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 444), GPR_U32(ctx, 2));
label_1e421c:
    // 0x1e421c: 0x8e020860  lw          $v0, 0x860($s0)
    ctx->pc = 0x1e421cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2144)));
label_1e4220:
    // 0x1e4220: 0x8e0401bc  lw          $a0, 0x1BC($s0)
    ctx->pc = 0x1e4220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x1e4224: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e4224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4228: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x1e4228u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1e422c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e422cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4230: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x1e4230u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1e4234: 0xae020860  sw          $v0, 0x860($s0)
    ctx->pc = 0x1e4234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2144), GPR_U32(ctx, 2));
    // 0x1e4238: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e4238u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e423c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E423Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E423Cu;
        // 0x1e4240: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E423Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4244u;
    // 0x1e4244: 0x0  nop
    ctx->pc = 0x1e4244u;
    // NOP
    ctx->pc = 0x1e4248u;
}
