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

// Function: sub_001A02C0
// Address: 0x1a02c0 - 0x1a0588
void sub_001A02C0_0x1a02c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A02C0_0x1a02c0");
#endif

    switch (ctx->pc) {
        case 0x1a030cu: goto label_1a030c;
        case 0x1a031cu: goto label_1a031c;
        case 0x1a0360u: goto label_1a0360;
        case 0x1a0378u: goto label_1a0378;
        case 0x1a03a0u: goto label_1a03a0;
        case 0x1a03bcu: goto label_1a03bc;
        case 0x1a03d4u: goto label_1a03d4;
        case 0x1a0400u: goto label_1a0400;
        case 0x1a0424u: goto label_1a0424;
        case 0x1a0464u: goto label_1a0464;
        case 0x1a048cu: goto label_1a048c;
        case 0x1a0498u: goto label_1a0498;
        case 0x1a04c0u: goto label_1a04c0;
        case 0x1a04d0u: goto label_1a04d0;
        case 0x1a0500u: goto label_1a0500;
        case 0x1a050cu: goto label_1a050c;
        case 0x1a0528u: goto label_1a0528;
        case 0x1a0538u: goto label_1a0538;
        case 0x1a0554u: goto label_1a0554;
        case 0x1a0568u: goto label_1a0568;
        default: break;
    }

    ctx->pc = 0x1a02c0u;

    // 0x1a02c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a02c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a02c4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1a02c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1a02c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a02c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a02cc: 0x248e0014  addiu       $t6, $a0, 0x14
    ctx->pc = 0x1a02ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1a02d0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a02d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a02d4: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1a02d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a02d8: 0x24900004  addiu       $s0, $a0, 0x4
    ctx->pc = 0x1a02d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1a02dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a02dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a02e0: 0xac900004  sw          $s0, 0x4($a0)
    ctx->pc = 0x1a02e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 16));
    // 0x1a02e4: 0x24910028  addiu       $s1, $a0, 0x28
    ctx->pc = 0x1a02e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x1a02e8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1a02e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1a02ec: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1a02ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a02f0: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x1a02f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    // 0x1a02f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a02f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a02f8: 0xadee0014  sw          $t6, 0x14($t7)
    ctx->pc = 0x1a02f8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
    // 0x1a02fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a02fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0300: 0xadce0004  sw          $t6, 0x4($t6)
    ctx->pc = 0x1a0300u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 14));
    // 0x1a0304: 0xc092eac  jal         func_24BAB0
    ctx->pc = 0x1A0304u;
    SET_GPR_U32(ctx, 31, 0x1A030Cu);
    ctx->pc = 0x1A0308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0304u;
    // 0x1a0308: 0xadc0000c  sw          $zero, 0xC($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BAB0u, 0x1A0304u, 0x1A030Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A030Cu;
label_1a030c:
    // 0x1a030c: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1a030cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a0310: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1a0310u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0314: 0xae0f0020  sw          $t7, 0x20($s0)
    ctx->pc = 0x1a0314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 15));
    // 0x1a0318: 0x220682d  daddu       $t5, $s1, $zero
    ctx->pc = 0x1a0318u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1a031c:
    // 0x1a031c: 0x25affff4  addiu       $t7, $t5, -0xC
    ctx->pc = 0x1a031cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967284));
    // 0x1a0320: 0x25ae000c  addiu       $t6, $t5, 0xC
    ctx->pc = 0x1a0320u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1a0324: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1a0324u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1a0328: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1a0328u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1a032c: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1a032cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1a0330: 0x8e0f0020  lw          $t7, 0x20($s0)
    ctx->pc = 0x1a0330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1a0334: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1a0334u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1a0338: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A0338u;
    {
        const bool branch_taken_0x1a0338 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A033Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0338u;
        // 0x1a033c: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0338) {
            ctx->pc = 0x1A031Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a031c;
        }
    }
    ctx->pc = 0x1A0340u;
    // 0x1a0340: 0x260f0010  addiu       $t7, $s0, 0x10
    ctx->pc = 0x1a0340u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1a0344: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a0344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0348: 0xadef0004  sw          $t7, 0x4($t7)
    ctx->pc = 0x1a0348u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 15));
    // 0x1a034c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a034cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0350: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x1a0350u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x1a0354: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x1a0354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x1a0358: 0xc092eca  jal         func_24BB28
    ctx->pc = 0x1A0358u;
    SET_GPR_U32(ctx, 31, 0x1A0360u);
    ctx->pc = 0x1A035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0358u;
    // 0x1a035c: 0x8e060020  lw          $a2, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BB28u, 0x1A0358u, 0x1A0360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0360u;
label_1a0360:
    // 0x1a0360: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a0360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0364: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a0364u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a0368: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a0368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a036c: 0x806f60c  j           func_1BD830
    ctx->pc = 0x1A036Cu;
    ctx->pc = 0x1A0370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A036Cu;
    // 0x1a0370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD830u, 0x1A036Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A0374u;
    // 0x1a0374: 0x0  nop
    ctx->pc = 0x1a0374u;
    // NOP
label_1a0378:
    // 0x1a0378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a037c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1a037cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0384: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1a0384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0388: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1a0388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a038c: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x1a038cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0394: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1a0394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0398: 0x806f638  j           func_1BD8E0
    ctx->pc = 0x1A0398u;
    ctx->pc = 0x1A039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0398u;
    // 0x1a039c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD8E0u, 0x1A0398u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1A03A0u;
label_1a03a0:
    // 0x1a03a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a03a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a03a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a03a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a03a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a03a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a03ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a03acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a03b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a03b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a03b4: 0xc06f696  jal         func_1BDA58
    ctx->pc = 0x1A03B4u;
    SET_GPR_U32(ctx, 31, 0x1A03BCu);
    ctx->pc = 0x1A03B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A03B4u;
    // 0x1a03b8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDA58u, 0x1A03B4u, 0x1A03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03BCu;
label_1a03bc:
    // 0x1a03bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a03bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a03c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a03c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a03c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A03C4u;
    {
        const bool branch_taken_0x1a03c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03C4u;
        // 0x1a03c8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03c4) {
            ctx->pc = 0x1A03E4u;
            goto label_1a03e4;
        }
    }
    ctx->pc = 0x1A03CCu;
    // 0x1a03cc: 0xc06f76a  jal         func_1BDDA8
    ctx->pc = 0x1A03CCu;
    SET_GPR_U32(ctx, 31, 0x1A03D4u);
    ctx->pc = 0x1BDDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDDA8u, 0x1A03CCu, 0x1A03D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A03D4u;
label_1a03d4:
    // 0x1a03d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A03D4u;
    {
        const bool branch_taken_0x1a03d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A03D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03D4u;
        // 0x1a03d8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a03d4) {
            ctx->pc = 0x1A03E4u;
            goto label_1a03e4;
        }
    }
    ctx->pc = 0x1A03DCu;
    // 0x1a03dc: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1a03dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1a03e0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1a03e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a03e4:
    // 0x1a03e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a03e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a03e8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1a03e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a03ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a03ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a03f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a03f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a03f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A03F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A03F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A03F4u;
        // 0x1a03f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A03F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A03FCu;
    // 0x1a03fc: 0x0  nop
    ctx->pc = 0x1a03fcu;
    // NOP
label_1a0400:
    // 0x1a0400: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0404: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a0404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a0408: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a0408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a040c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a040cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0410: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1a0410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a0414: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A0414u;
    {
        const bool branch_taken_0x1a0414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0414u;
        // 0x1a0418: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0414) {
            ctx->pc = 0x1A047Cu;
            goto label_1a047c;
        }
    }
    ctx->pc = 0x1A041Cu;
    // 0x1a041c: 0xc06f782  jal         func_1BDE08
    ctx->pc = 0x1A041Cu;
    SET_GPR_U32(ctx, 31, 0x1A0424u);
    ctx->pc = 0x1BDE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE08u, 0x1A041Cu, 0x1A0424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0424u;
label_1a0424:
    // 0x1a0424: 0x8e0c0004  lw          $t4, 0x4($s0)
    ctx->pc = 0x1a0424u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a0428: 0x260d0004  addiu       $t5, $s0, 0x4
    ctx->pc = 0x1a0428u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1a042c: 0x260b0014  addiu       $t3, $s0, 0x14
    ctx->pc = 0x1a042cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1a0430: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1a0430u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1a0434: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x1a0434u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
    // 0x1a0438: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1a0438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1a043c: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1a043cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1a0440: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1a0440u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1a0444: 0xadaf000c  sw          $t7, 0xC($t5)
    ctx->pc = 0x1a0444u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 15));
    // 0x1a0448: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1a0448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a044c: 0xad8e0008  sw          $t6, 0x8($t4)
    ctx->pc = 0x1a044cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 14));
    // 0x1a0450: 0x8d6f000c  lw          $t7, 0xC($t3)
    ctx->pc = 0x1a0450u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1a0454: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1A0454u;
    {
        const bool branch_taken_0x1a0454 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0454) {
            ctx->pc = 0x1A0458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0454u;
            // 0x1a0458: 0x8d6f0004  lw          $t7, 0x4($t3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A048Cu;
            goto label_1a048c;
        }
    }
    ctx->pc = 0x1A045Cu;
    // 0x1a045c: 0xae0c0014  sw          $t4, 0x14($s0)
    ctx->pc = 0x1a045cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 12));
    // 0x1a0460: 0xad8b0004  sw          $t3, 0x4($t4)
    ctx->pc = 0x1a0460u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 11));
label_1a0464:
    // 0x1a0464: 0xad8b0000  sw          $t3, 0x0($t4)
    ctx->pc = 0x1a0464u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 11));
    // 0x1a0468: 0xad6c0004  sw          $t4, 0x4($t3)
    ctx->pc = 0x1a0468u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 12));
    // 0x1a046c: 0x8d6f000c  lw          $t7, 0xC($t3)
    ctx->pc = 0x1a046cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1a0470: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1a0470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1a0474: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x1a0474u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
    // 0x1a0478: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1a0478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1a047c:
    // 0x1a047c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a047cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0480: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a0480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a0484: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0484u;
        // 0x1a0488: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A048Cu;
label_1a048c:
    // 0x1a048c: 0xad8f0004  sw          $t7, 0x4($t4)
    ctx->pc = 0x1a048cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 15));
    // 0x1a0490: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1A0490u;
    {
        const bool branch_taken_0x1a0490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0490u;
        // 0x1a0494: 0xadec0000  sw          $t4, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0490) {
            ctx->pc = 0x1A0464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0464;
        }
    }
    ctx->pc = 0x1A0498u;
label_1a0498:
    // 0x1a0498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a049c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1a049cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1a04a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a04a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a04a4: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x1a04a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1a04a8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A04A8u;
    {
        const bool branch_taken_0x1a04a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04A8u;
        // 0x1a04ac: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04a8) {
            ctx->pc = 0x1A04C4u;
            goto label_1a04c4;
        }
    }
    ctx->pc = 0x1A04B0u;
    // 0x1a04b0: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x1a04b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1a04b4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1a04b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1a04b8: 0xc06f7a6  jal         func_1BDE98
    ctx->pc = 0x1A04B8u;
    SET_GPR_U32(ctx, 31, 0x1A04C0u);
    ctx->pc = 0x1A04BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A04B8u;
    // 0x1a04bc: 0x8de40008  lw          $a0, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDE98u, 0x1A04B8u, 0x1A04C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A04C0u;
label_1a04c0:
    // 0x1a04c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a04c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a04c4:
    // 0x1a04c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A04C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04C4u;
        // 0x1a04c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A04C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A04CCu;
    // 0x1a04cc: 0x0  nop
    ctx->pc = 0x1a04ccu;
    // NOP
label_1a04d0:
    // 0x1a04d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a04d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a04d4: 0x248e0004  addiu       $t6, $a0, 0x4
    ctx->pc = 0x1a04d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1a04d8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1a04d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1a04dc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1a04dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1a04e0: 0x8dcf001c  lw          $t7, 0x1C($t6)
    ctx->pc = 0x1a04e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x1a04e4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A04E4u;
    {
        const bool branch_taken_0x1a04e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04E4u;
        // 0x1a04e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04e4) {
            ctx->pc = 0x1A0528u;
            goto label_1a0528;
        }
    }
    ctx->pc = 0x1A04ECu;
    // 0x1a04ec: 0x8dce0014  lw          $t6, 0x14($t6)
    ctx->pc = 0x1a04ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1a04f0: 0x248f0014  addiu       $t7, $a0, 0x14
    ctx->pc = 0x1a04f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1a04f4: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1a04f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1a04f8: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A04F8u;
    {
        const bool branch_taken_0x1a04f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1A04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A04F8u;
        // 0x1a04fc: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a04f8) {
            ctx->pc = 0x1A0520u;
            goto label_1a0520;
        }
    }
    ctx->pc = 0x1A0500u;
label_1a0500:
    // 0x1a0500: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1a0500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0504: 0xc06f7ce  jal         func_1BDF38
    ctx->pc = 0x1A0504u;
    SET_GPR_U32(ctx, 31, 0x1A050Cu);
    ctx->pc = 0x1A0508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0504u;
    // 0x1a0508: 0x8de40008  lw          $a0, 0x8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDF38u, 0x1A0504u, 0x1A050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A050Cu;
label_1a050c:
    // 0x1a050c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1a050cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0510: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1a0510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1a0514: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1a0514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0518: 0x15cffff9  bne         $t6, $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1A0518u;
    {
        const bool branch_taken_0x1a0518 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0518u;
        // 0x1a051c: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0518) {
            ctx->pc = 0x1A0500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0500;
        }
    }
    ctx->pc = 0x1A0520u;
label_1a0520:
    // 0x1a0520: 0xc068162  jal         func_1A0588
    ctx->pc = 0x1A0520u;
    SET_GPR_U32(ctx, 31, 0x1A0528u);
    ctx->pc = 0x1A0524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0520u;
    // 0x1a0524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0588u, 0x1A0520u, 0x1A0528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0528u;
label_1a0528:
    // 0x1a0528: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1a0528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a052c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1a052cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a0530: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0530u;
        // 0x1a0534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0538u;
label_1a0538:
    // 0x1a0538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a0538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a053c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a053cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a0540: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a0540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a0544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a0544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a0548: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a0548u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a054c: 0xc06f696  jal         func_1BDA58
    ctx->pc = 0x1A054Cu;
    SET_GPR_U32(ctx, 31, 0x1A0554u);
    ctx->pc = 0x1A0550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A054Cu;
    // 0x1a0550: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDA58u, 0x1A054Cu, 0x1A0554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0554u;
label_1a0554:
    // 0x1a0554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a0554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0558: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A0558u;
    {
        const bool branch_taken_0x1a0558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0558u;
        // 0x1a055c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0558) {
            ctx->pc = 0x1A0574u;
            goto label_1a0574;
        }
    }
    ctx->pc = 0x1A0560u;
    // 0x1a0560: 0xc06f6c8  jal         func_1BDB20
    ctx->pc = 0x1A0560u;
    SET_GPR_U32(ctx, 31, 0x1A0568u);
    ctx->pc = 0x1BDB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDB20u, 0x1A0560u, 0x1A0568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0568u;
label_1a0568:
    // 0x1a0568: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1a0568u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a056c: 0x51f00001  beql        $t7, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A056Cu;
    {
        const bool branch_taken_0x1a056c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        if (branch_taken_0x1a056c) {
            ctx->pc = 0x1A0570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A056Cu;
            // 0x1a0570: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0574u;
            goto label_1a0574;
        }
    }
    ctx->pc = 0x1A0574u;
label_1a0574:
    // 0x1a0574: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a0574u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0578: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a0578u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a057c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a057cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0580: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0580u;
        // 0x1a0584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0588u;
}
