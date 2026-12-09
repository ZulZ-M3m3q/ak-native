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

// Function: sub_00113508
// Address: 0x113508 - 0x113620
void sub_00113508_0x113508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00113508_0x113508");
#endif

    switch (ctx->pc) {
        case 0x11355cu: goto label_11355c;
        case 0x1135a8u: goto label_1135a8;
        case 0x1135d0u: goto label_1135d0;
        case 0x1135d8u: goto label_1135d8;
        case 0x1135f8u: goto label_1135f8;
        case 0x113610u: goto label_113610;
        default: break;
    }

    ctx->pc = 0x113508u;

    // 0x113508: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x113508u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11350c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11350cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x113510: 0xae7018  mult        $t6, $a1, $t6
    ctx->pc = 0x113510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x113514: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x113514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x113518: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x113518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11351c: 0x24af0001  addiu       $t7, $a1, 0x1
    ctx->pc = 0x11351cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x113520: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x113520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x113524: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x113524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x113528: 0x31f40001  andi        $s4, $t7, 0x1
    ctx->pc = 0x113528u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x11352c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11352cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x113530: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x113530u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x113534: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x113534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x113538: 0x25d200c0  addiu       $s2, $t6, 0xC0
    ctx->pc = 0x113538u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
    // 0x11353c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11353cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113540: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x113540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113544: 0x8e4f0278  lw          $t7, 0x278($s2)
    ctx->pc = 0x113544u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 632)));
    // 0x113548: 0x31ef0080  andi        $t7, $t7, 0x80
    ctx->pc = 0x113548u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)128);
    // 0x11354c: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x11354Cu;
    {
        const bool branch_taken_0x11354c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x113550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11354Cu;
        // 0x113550: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11354c) {
            ctx->pc = 0x1135A8u;
            goto label_1135a8;
        }
    }
    ctx->pc = 0x113554u;
    // 0x113554: 0xc0459c6  jal         func_116718
    ctx->pc = 0x113554u;
    SET_GPR_U32(ctx, 31, 0x11355Cu);
    ctx->pc = 0x113558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113554u;
    // 0x113558: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116718u, 0x113554u, 0x11355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11355Cu;
label_11355c:
    // 0x11355c: 0x8e4f0234  lw          $t7, 0x234($s2)
    ctx->pc = 0x11355cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 564)));
    // 0x113560: 0x4f102a  slt         $v0, $v0, $t7
    ctx->pc = 0x113560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x113564: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x113564u;
    {
        const bool branch_taken_0x113564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x113568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113564u;
        // 0x113568: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113564) {
            ctx->pc = 0x1135D0u;
            goto label_1135d0;
        }
    }
    ctx->pc = 0x11356Cu;
    // 0x11356c: 0x8e4f0140  lw          $t7, 0x140($s2)
    ctx->pc = 0x11356cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
    // 0x113570: 0x240e000b  addiu       $t6, $zero, 0xB
    ctx->pc = 0x113570u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x113574: 0x11ee0005  beq         $t7, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x113574u;
    {
        const bool branch_taken_0x113574 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x113578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113574u;
        // 0x113578: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113574) {
            ctx->pc = 0x11358Cu;
            goto label_11358c;
        }
    }
    ctx->pc = 0x11357Cu;
    // 0x11357c: 0x8e4f0144  lw          $t7, 0x144($s2)
    ctx->pc = 0x11357cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 324)));
    // 0x113580: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x113580u;
    {
        const bool branch_taken_0x113580 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x113584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113580u;
        // 0x113584: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113580) {
            ctx->pc = 0x11358Cu;
            goto label_11358c;
        }
    }
    ctx->pc = 0x113588u;
    // 0x113588: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x113588u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11358c:
    // 0x11358c: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x11358cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x113590: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x113590u;
    {
        const bool branch_taken_0x113590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x113594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113590u;
        // 0x113594: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x113590) {
            ctx->pc = 0x1135A4u;
            goto label_1135a4;
        }
    }
    ctx->pc = 0x113598u;
    // 0x113598: 0x864e02f2  lh          $t6, 0x2F2($s2)
    ctx->pc = 0x113598u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 754)));
    // 0x11359c: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x11359Cu;
    {
        const bool branch_taken_0x11359c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1135A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11359Cu;
        // 0x1135a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11359c) {
            ctx->pc = 0x1135A8u;
            goto label_1135a8;
        }
    }
    ctx->pc = 0x1135A4u;
label_1135a4:
    // 0x1135a4: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1135a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1135a8:
    // 0x1135a8: 0xae500248  sw          $s0, 0x248($s2)
    ctx->pc = 0x1135a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 584), GPR_U32(ctx, 16));
    // 0x1135ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1135acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1135b0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1135b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1135b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1135b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1135b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1135b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1135bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1135bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1135c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1135c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1135c4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1135c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1135c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1135C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1135CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135C8u;
        // 0x1135cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1135C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1135D0u;
label_1135d0:
    // 0x1135d0: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x1135D0u;
    SET_GPR_U32(ctx, 31, 0x1135D8u);
    ctx->pc = 0x1135D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1135D0u;
    // 0x1135d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x1135D0u, 0x1135D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1135D8u;
label_1135d8:
    // 0x1135d8: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x1135d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1135dc: 0x8dcf0bec  lw          $t7, 0xBEC($t6)
    ctx->pc = 0x1135dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 3052)));
    // 0x1135e0: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x1135e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1135e4: 0x11e0fff0  beqz        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1135E4u;
    {
        const bool branch_taken_0x1135e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1135E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1135E4u;
        // 0x1135e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1135e4) {
            ctx->pc = 0x1135A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1135a8;
        }
    }
    ctx->pc = 0x1135ECu;
    // 0x1135ec: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1135ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1135f0: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x1135F0u;
    SET_GPR_U32(ctx, 31, 0x1135F8u);
    ctx->pc = 0x1135F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1135F0u;
    // 0x1135f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x1135F0u, 0x1135F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1135F8u;
label_1135f8:
    // 0x1135f8: 0x8e6e000c  lw          $t6, 0xC($s3)
    ctx->pc = 0x1135f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1135fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1135fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113600: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x113600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x113604: 0x8dcf0bf0  lw          $t7, 0xBF0($t6)
    ctx->pc = 0x113604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 3056)));
    // 0x113608: 0xc044d32  jal         func_1134C8
    ctx->pc = 0x113608u;
    SET_GPR_U32(ctx, 31, 0x113610u);
    ctx->pc = 0x11360Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x113608u;
    // 0x11360c: 0x4f8023  subu        $s0, $v0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1134C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1134C8u, 0x113608u, 0x113610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x113610u;
label_113610:
    // 0x113610: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x113610u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x113614: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x113614u;
    {
        const bool branch_taken_0x113614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x113618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x113614u;
        // 0x113618: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x113614) {
            ctx->pc = 0x1135A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1135a8;
        }
    }
    ctx->pc = 0x11361Cu;
    // 0x11361c: 0x0  nop
    ctx->pc = 0x11361cu;
    // NOP
    ctx->pc = 0x113620u;
}
