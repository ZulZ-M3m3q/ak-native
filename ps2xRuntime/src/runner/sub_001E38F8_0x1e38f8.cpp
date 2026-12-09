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

// Function: sub_001E38F8
// Address: 0x1e38f8 - 0x1e3a98
void sub_001E38F8_0x1e38f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E38F8_0x1e38f8");
#endif

    switch (ctx->pc) {
        case 0x1e3930u: goto label_1e3930;
        case 0x1e3938u: goto label_1e3938;
        case 0x1e3940u: goto label_1e3940;
        case 0x1e394cu: goto label_1e394c;
        case 0x1e3968u: goto label_1e3968;
        case 0x1e398cu: goto label_1e398c;
        case 0x1e3994u: goto label_1e3994;
        case 0x1e399cu: goto label_1e399c;
        case 0x1e39a8u: goto label_1e39a8;
        case 0x1e39b8u: goto label_1e39b8;
        case 0x1e39c8u: goto label_1e39c8;
        case 0x1e39d4u: goto label_1e39d4;
        case 0x1e39e0u: goto label_1e39e0;
        case 0x1e39e8u: goto label_1e39e8;
        case 0x1e39f4u: goto label_1e39f4;
        case 0x1e3a04u: goto label_1e3a04;
        case 0x1e3a24u: goto label_1e3a24;
        case 0x1e3a2cu: goto label_1e3a2c;
        default: break;
    }

    ctx->pc = 0x1e38f8u;

    // 0x1e38f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1e38f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1e38fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e38fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e3900: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1e3900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1e3904: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e3904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3908: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1e3908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1e390c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1e390cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3910: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e3910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e3914: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1e3914u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3918: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e3918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e391c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1e391cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1e3920: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1e3920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3924: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x1e3924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x1e3928: 0xc079282  jal         func_1E4A08
    ctx->pc = 0x1E3928u;
    SET_GPR_U32(ctx, 31, 0x1E3930u);
    ctx->pc = 0x1E392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3928u;
    // 0x1e392c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A08u, 0x1E3928u, 0x1E3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3930u;
label_1e3930:
    // 0x1e3930: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3930u;
    {
        const bool branch_taken_0x1e3930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3930u;
        // 0x1e3934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3930) {
            ctx->pc = 0x1E3944u;
            goto label_1e3944;
        }
    }
    ctx->pc = 0x1E3938u;
label_1e3938:
    // 0x1e3938: 0xc079228  jal         func_1E48A0
    ctx->pc = 0x1E3938u;
    SET_GPR_U32(ctx, 31, 0x1E3940u);
    ctx->pc = 0x1E393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3938u;
    // 0x1e393c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E3938u, 0x1E3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3940u;
label_1e3940:
    // 0x1e3940: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e3940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e3944:
    // 0x1e3944: 0xc078984  jal         func_1E2610
    ctx->pc = 0x1E3944u;
    SET_GPR_U32(ctx, 31, 0x1E394Cu);
    ctx->pc = 0x1E3948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3944u;
    // 0x1e3948: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E3944u, 0x1E394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E394Cu;
label_1e394c:
    // 0x1e394c: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E394Cu;
    {
        const bool branch_taken_0x1e394c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1E3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E394Cu;
        // 0x1e3950: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e394c) {
            ctx->pc = 0x1E3960u;
            goto label_1e3960;
        }
    }
    ctx->pc = 0x1E3954u;
    // 0x1e3954: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1e3954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1e3958: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E3958u;
    {
        const bool branch_taken_0x1e3958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3958) {
            ctx->pc = 0x1E3938u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3938;
        }
    }
    ctx->pc = 0x1E3960u;
label_1e3960:
    // 0x1e3960: 0xc078984  jal         func_1E2610
    ctx->pc = 0x1E3960u;
    SET_GPR_U32(ctx, 31, 0x1E3968u);
    ctx->pc = 0x1E3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3960u;
    // 0x1e3964: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2610u, 0x1E3960u, 0x1E3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3968u;
label_1e3968:
    // 0x1e3968: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e3968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e396c: 0x2642feff  addiu       $v0, $s2, -0x101
    ctx->pc = 0x1e396cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967039));
    // 0x1e3970: 0x2c4200af  sltiu       $v0, $v0, 0xAF
    ctx->pc = 0x1e3970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)175) ? 1 : 0);
    // 0x1e3974: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E3974u;
    {
        const bool branch_taken_0x1e3974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3974u;
        // 0x1e3978: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3974) {
            ctx->pc = 0x1E3994u;
            goto label_1e3994;
        }
    }
    ctx->pc = 0x1E397Cu;
    // 0x1e397c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e397cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3980: 0x24a53048  addiu       $a1, $a1, 0x3048
    ctx->pc = 0x1e3980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12360));
    // 0x1e3984: 0xc077f9a  jal         func_1DFE68
    ctx->pc = 0x1E3984u;
    SET_GPR_U32(ctx, 31, 0x1E398Cu);
    ctx->pc = 0x1E3988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3984u;
    // 0x1e3988: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE68u, 0x1E3984u, 0x1E398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E398Cu;
label_1e398c:
    // 0x1e398c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1E398Cu;
    {
        const bool branch_taken_0x1e398c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E398Cu;
        // 0x1e3990: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e398c) {
            ctx->pc = 0x1E3A78u;
            goto label_1e3a78;
        }
    }
    ctx->pc = 0x1E3994u;
label_1e3994:
    // 0x1e3994: 0xc079280  jal         func_1E4A00
    ctx->pc = 0x1E3994u;
    SET_GPR_U32(ctx, 31, 0x1E399Cu);
    ctx->pc = 0x1E3998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3994u;
    // 0x1e3998: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4A00u, 0x1E3994u, 0x1E399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E399Cu;
label_1e399c:
    // 0x1e399c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e399cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39a0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E39A0u;
    SET_GPR_U32(ctx, 31, 0x1E39A8u);
    ctx->pc = 0x1E39A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39A0u;
    // 0x1e39a4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E39A0u, 0x1E39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39A8u;
label_1e39a8:
    // 0x1e39a8: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x1e39a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x1e39ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e39acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39b0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E39B0u;
    SET_GPR_U32(ctx, 31, 0x1E39B8u);
    ctx->pc = 0x1E39B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39B0u;
    // 0x1e39b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E39B0u, 0x1E39B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39B8u;
label_1e39b8:
    // 0x1e39b8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E39B8u;
    {
        const bool branch_taken_0x1e39b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E39BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39B8u;
        // 0x1e39bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39b8) {
            ctx->pc = 0x1E39FCu;
            goto label_1e39fc;
        }
    }
    ctx->pc = 0x1E39C0u;
    // 0x1e39c0: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E39C0u;
    SET_GPR_U32(ctx, 31, 0x1E39C8u);
    ctx->pc = 0x1E39C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39C0u;
    // 0x1e39c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E39C0u, 0x1E39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39C8u;
label_1e39c8:
    // 0x1e39c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e39c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39cc: 0xc079228  jal         func_1E48A0
    ctx->pc = 0x1E39CCu;
    SET_GPR_U32(ctx, 31, 0x1E39D4u);
    ctx->pc = 0x1E39D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39CCu;
    // 0x1e39d0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E39CCu, 0x1E39D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39D4u;
label_1e39d4:
    // 0x1e39d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E39D4u;
    {
        const bool branch_taken_0x1e39d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E39D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39D4u;
        // 0x1e39d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39d4) {
            ctx->pc = 0x1E39ECu;
            goto label_1e39ec;
        }
    }
    ctx->pc = 0x1E39DCu;
    // 0x1e39dc: 0x0  nop
    ctx->pc = 0x1e39dcu;
    // NOP
label_1e39e0:
    // 0x1e39e0: 0xc079228  jal         func_1E48A0
    ctx->pc = 0x1E39E0u;
    SET_GPR_U32(ctx, 31, 0x1E39E8u);
    ctx->pc = 0x1E39E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39E0u;
    // 0x1e39e4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A0u, 0x1E39E0u, 0x1E39E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39E8u;
label_1e39e8:
    // 0x1e39e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e39e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e39ec:
    // 0x1e39ec: 0xc07894a  jal         func_1E2528
    ctx->pc = 0x1E39ECu;
    SET_GPR_U32(ctx, 31, 0x1E39F4u);
    ctx->pc = 0x1E39F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39ECu;
    // 0x1e39f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2528u, 0x1E39ECu, 0x1E39F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39F4u;
label_1e39f4:
    // 0x1e39f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E39F4u;
    {
        const bool branch_taken_0x1e39f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E39F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39F4u;
        // 0x1e39f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39f4) {
            ctx->pc = 0x1E39E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e39e0;
        }
    }
    ctx->pc = 0x1E39FCu;
label_1e39fc:
    // 0x1e39fc: 0xc078832  jal         func_1E20C8
    ctx->pc = 0x1E39FCu;
    SET_GPR_U32(ctx, 31, 0x1E3A04u);
    ctx->pc = 0x1E3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39FCu;
    // 0x1e3a00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E20C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E20C8u, 0x1E39FCu, 0x1E3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A04u;
label_1e3a04:
    // 0x1e3a04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e3a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3a08: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x1e3a08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
    // 0x1e3a0c: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x1e3a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x1e3a10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3A10u;
    {
        const bool branch_taken_0x1e3a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A10u;
        // 0x1e3a14: 0x3c050037  lui         $a1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a10) {
            ctx->pc = 0x1E3A2Cu;
            goto label_1e3a2c;
        }
    }
    ctx->pc = 0x1E3A18u;
    // 0x1e3a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e3a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3a1c: 0xc077f84  jal         func_1DFE10
    ctx->pc = 0x1E3A1Cu;
    SET_GPR_U32(ctx, 31, 0x1E3A24u);
    ctx->pc = 0x1E3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3A1Cu;
    // 0x1e3a20: 0x24a53070  addiu       $a1, $a1, 0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE10u, 0x1E3A1Cu, 0x1E3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A24u;
label_1e3a24:
    // 0x1e3a24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E3A24u;
    {
        const bool branch_taken_0x1e3a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A24u;
        // 0x1e3a28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a24) {
            ctx->pc = 0x1E3A78u;
            goto label_1e3a78;
        }
    }
    ctx->pc = 0x1E3A2Cu;
label_1e3a2c:
    // 0x1e3a2c: 0x8e02013c  lw          $v0, 0x13C($s0)
    ctx->pc = 0x1e3a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x1e3a30: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x1e3a30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x1e3a34: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e3a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e3a38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e3a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3a3c: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x1e3a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e3a40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e3a40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3a44: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x1e3a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1e3a48: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e3a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e3a4c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1e3a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x1e3a50: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x1e3a50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x1e3a54: 0xae0401c0  sw          $a0, 0x1C0($s0)
    ctx->pc = 0x1e3a54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 4));
    // 0x1e3a58: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1e3a58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1e3a5c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x1e3a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x1e3a60: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1e3a60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x1e3a64: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x1e3a64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x1e3a68: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1e3a68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1e3a6c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x1e3a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x1e3a70: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x1e3a70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x1e3a74: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1e3a74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_1e3a78:
    // 0x1e3a78: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1e3a78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e3a7c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1e3a7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e3a80: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1e3a80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3a84: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e3a84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3a88: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e3a88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3a8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e3a8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3a90: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A90u;
        // 0x1e3a94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3A98u;
}
