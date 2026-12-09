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

// Function: sub_001E48A8
// Address: 0x1e48a8 - 0x1e4a00
void sub_001E48A8_0x1e48a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E48A8_0x1e48a8");
#endif

    switch (ctx->pc) {
        case 0x1e48f0u: goto label_1e48f0;
        case 0x1e4904u: goto label_1e4904;
        case 0x1e4910u: goto label_1e4910;
        case 0x1e4918u: goto label_1e4918;
        case 0x1e4924u: goto label_1e4924;
        case 0x1e4940u: goto label_1e4940;
        case 0x1e4964u: goto label_1e4964;
        case 0x1e497cu: goto label_1e497c;
        case 0x1e4984u: goto label_1e4984;
        case 0x1e498cu: goto label_1e498c;
        case 0x1e4994u: goto label_1e4994;
        case 0x1e499cu: goto label_1e499c;
        case 0x1e49a4u: goto label_1e49a4;
        case 0x1e49bcu: goto label_1e49bc;
        default: break;
    }

    ctx->pc = 0x1e48a8u;

    // 0x1e48a8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e48a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e48ac: 0xffb70090  sd          $s7, 0x90($sp)
    ctx->pc = 0x1e48acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 23));
    // 0x1e48b0: 0xffb60080  sd          $s6, 0x80($sp)
    ctx->pc = 0x1e48b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 22));
    // 0x1e48b4: 0x241701b3  addiu       $s7, $zero, 0x1B3
    ctx->pc = 0x1e48b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 435));
    // 0x1e48b8: 0xffb50070  sd          $s5, 0x70($sp)
    ctx->pc = 0x1e48b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 21));
    // 0x1e48bc: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x1e48bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e48c0: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x1e48c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x1e48c4: 0x24150100  addiu       $s5, $zero, 0x100
    ctx->pc = 0x1e48c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1e48c8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1e48c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x1e48cc: 0x241401b7  addiu       $s4, $zero, 0x1B7
    ctx->pc = 0x1e48ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 439));
    // 0x1e48d0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1e48d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1e48d4: 0x241301b8  addiu       $s3, $zero, 0x1B8
    ctx->pc = 0x1e48d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 440));
    // 0x1e48d8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1e48d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1e48dc: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x1e48dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e48e0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e48e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1e48e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e48e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48e8: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1e48e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1e48ec: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1e48ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
label_1e48f0:
    // 0x1e48f0: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1E48F0u;
    {
        const bool branch_taken_0x1e48f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E48F0u;
        // 0x1e48f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e48f0) {
            ctx->pc = 0x1E49D0u;
            goto label_1e49d0;
        }
    }
    ctx->pc = 0x1E48F8u;
    // 0x1e48f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e48f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e48fc: 0xc079282  jal         func_1E4A08
    ctx->pc = 0x1E48FCu;
    SET_GPR_U32(ctx, 31, 0x1E4904u);
    ctx->pc = 0x1E4900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E48FCu;
    // 0x1e4900: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A08u, 0x1E48FCu, 0x1E4904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4904u;
label_1e4904:
    // 0x1e4904: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E4904u;
    {
        const bool branch_taken_0x1e4904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4904u;
        // 0x1e4908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4904) {
            ctx->pc = 0x1E491Cu;
            goto label_1e491c;
        }
    }
    ctx->pc = 0x1E490Cu;
    // 0x1e490c: 0x0  nop
    ctx->pc = 0x1e490cu;
    // NOP
label_1e4910:
    // 0x1e4910: 0xc079228  jal         func_1E48A0
    ctx->pc = 0x1E4910u;
    SET_GPR_U32(ctx, 31, 0x1E4918u);
    ctx->pc = 0x1E4914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4910u;
    // 0x1e4914: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E4910u, 0x1E4918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4918u;
label_1e4918:
    // 0x1e4918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e4918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e491c:
    // 0x1e491c: 0xc078984  jal         func_1E2610
    ctx->pc = 0x1E491Cu;
    SET_GPR_U32(ctx, 31, 0x1E4924u);
    ctx->pc = 0x1E4920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E491Cu;
    // 0x1e4920: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E491Cu, 0x1E4924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4924u;
label_1e4924:
    // 0x1e4924: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E4924u;
    {
        const bool branch_taken_0x1e4924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1E4928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4924u;
        // 0x1e4928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4924) {
            ctx->pc = 0x1E4938u;
            goto label_1e4938;
        }
    }
    ctx->pc = 0x1E492Cu;
    // 0x1e492c: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1e492cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1e4930: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E4930u;
    {
        const bool branch_taken_0x1e4930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e4930) {
            ctx->pc = 0x1E4910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4910;
        }
    }
    ctx->pc = 0x1E4938u;
label_1e4938:
    // 0x1e4938: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E4938u;
    SET_GPR_U32(ctx, 31, 0x1E4940u);
    ctx->pc = 0x1E493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4938u;
    // 0x1e493c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E4938u, 0x1E4940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4940u;
label_1e4940:
    // 0x1e4940: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e4940u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4944: 0x1077000d  beq         $v1, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x1E4944u;
    {
        const bool branch_taken_0x1e4944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        ctx->pc = 0x1E4948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4944u;
        // 0x1e4948: 0x2c6201b4  sltiu       $v0, $v1, 0x1B4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)436) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4944) {
            ctx->pc = 0x1E497Cu;
            goto label_1e497c;
        }
    }
    ctx->pc = 0x1E494Cu;
    // 0x1e494c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E494Cu;
    {
        const bool branch_taken_0x1e494c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e494c) {
            ctx->pc = 0x1E4964u;
            goto label_1e4964;
        }
    }
    ctx->pc = 0x1E4954u;
    // 0x1e4954: 0x10750011  beq         $v1, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E4954u;
    {
        const bool branch_taken_0x1e4954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x1e4954) {
            ctx->pc = 0x1E499Cu;
            goto label_1e499c;
        }
    }
    ctx->pc = 0x1E495Cu;
    // 0x1e495c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E495Cu;
    {
        const bool branch_taken_0x1e495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E495Cu;
        // 0x1e4960: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e495c) {
            ctx->pc = 0x1E48F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e48f0;
        }
    }
    ctx->pc = 0x1E4964u;
label_1e4964:
    // 0x1e4964: 0x1074001a  beq         $v1, $s4, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E4964u;
    {
        const bool branch_taken_0x1e4964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x1E4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4964u;
        // 0x1e4968: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4964) {
            ctx->pc = 0x1E49D0u;
            goto label_1e49d0;
        }
    }
    ctx->pc = 0x1E496Cu;
    // 0x1e496c: 0x10730007  beq         $v1, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E496Cu;
    {
        const bool branch_taken_0x1e496c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x1e496c) {
            ctx->pc = 0x1E498Cu;
            goto label_1e498c;
        }
    }
    ctx->pc = 0x1E4974u;
    // 0x1e4974: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1E4974u;
    {
        const bool branch_taken_0x1e4974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4974u;
        // 0x1e4978: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4974) {
            ctx->pc = 0x1E48F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e48f0;
        }
    }
    ctx->pc = 0x1E497Cu;
label_1e497c:
    // 0x1e497c: 0xc078f6c  jal         func_1E3DB0
    ctx->pc = 0x1E497Cu;
    SET_GPR_U32(ctx, 31, 0x1E4984u);
    ctx->pc = 0x1E4980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E497Cu;
    // 0x1e4980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3DB0u, 0x1E497Cu, 0x1E4984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4984u;
label_1e4984:
    // 0x1e4984: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E4984u;
    {
        const bool branch_taken_0x1e4984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4984u;
        // 0x1e4988: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4984) {
            ctx->pc = 0x1E48F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e48f0;
        }
    }
    ctx->pc = 0x1E498Cu;
label_1e498c:
    // 0x1e498c: 0xc079018  jal         func_1E4060
    ctx->pc = 0x1E498Cu;
    SET_GPR_U32(ctx, 31, 0x1E4994u);
    ctx->pc = 0x1E4990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E498Cu;
    // 0x1e4990: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4060u, 0x1E498Cu, 0x1E4994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4994u;
label_1e4994:
    // 0x1e4994: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1E4994u;
    {
        const bool branch_taken_0x1e4994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4994u;
        // 0x1e4998: 0x8e020878  lw          $v0, 0x878($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4994) {
            ctx->pc = 0x1E48F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e48f0;
        }
    }
    ctx->pc = 0x1E499Cu;
label_1e499c:
    // 0x1e499c: 0xc079040  jal         func_1E4100
    ctx->pc = 0x1E499Cu;
    SET_GPR_U32(ctx, 31, 0x1E49A4u);
    ctx->pc = 0x1E49A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E499Cu;
    // 0x1e49a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4100u, 0x1E499Cu, 0x1E49A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49A4u;
label_1e49a4:
    // 0x1e49a4: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x1e49a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x1e49a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1e49a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e49ac: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x1e49acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x1e49b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1e49b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1e49b4: 0xc07792e  jal         func_1DE4B8
    ctx->pc = 0x1E49B4u;
    SET_GPR_U32(ctx, 31, 0x1E49BCu);
    ctx->pc = 0x1E49B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E49B4u;
    // 0x1e49b8: 0xffb20008  sd          $s2, 0x8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE4B8u, 0x1E49B4u, 0x1E49BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E49BCu;
label_1e49bc:
    // 0x1e49bc: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x1e49bcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e49c0: 0xdfa30008  ld          $v1, 0x8($sp)
    ctx->pc = 0x1e49c0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e49c4: 0xfe020840  sd          $v0, 0x840($s0)
    ctx->pc = 0x1e49c4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 2112), GPR_U64(ctx, 2));
    // 0x1e49c8: 0xfe030838  sd          $v1, 0x838($s0)
    ctx->pc = 0x1e49c8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 2104), GPR_U64(ctx, 3));
    // 0x1e49cc: 0x8e020160  lw          $v0, 0x160($s0)
    ctx->pc = 0x1e49ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
label_1e49d0:
    // 0x1e49d0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e49d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e49d4: 0xdfb70090  ld          $s7, 0x90($sp)
    ctx->pc = 0x1e49d4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e49d8: 0xdfb60080  ld          $s6, 0x80($sp)
    ctx->pc = 0x1e49d8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e49dc: 0xdfb50070  ld          $s5, 0x70($sp)
    ctx->pc = 0x1e49dcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e49e0: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x1e49e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e49e4: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1e49e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e49e8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1e49e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e49ec: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1e49ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e49f0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1e49f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e49f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E49F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E49F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E49F4u;
        // 0x1e49f8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E49F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E49FCu;
    // 0x1e49fc: 0x0  nop
    ctx->pc = 0x1e49fcu;
    // NOP
    ctx->pc = 0x1e4a00u;
}
