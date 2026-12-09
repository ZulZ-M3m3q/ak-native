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

// Function: sub_00107288
// Address: 0x107288 - 0x107368
void sub_00107288_0x107288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107288_0x107288");
#endif

    switch (ctx->pc) {
        case 0x1072b0u: goto label_1072b0;
        case 0x1072d4u: goto label_1072d4;
        case 0x1072dcu: goto label_1072dc;
        case 0x1072e0u: goto label_1072e0;
        case 0x1072fcu: goto label_1072fc;
        case 0x107304u: goto label_107304;
        case 0x10730cu: goto label_10730c;
        case 0x107318u: goto label_107318;
        case 0x107340u: goto label_107340;
        case 0x107348u: goto label_107348;
        case 0x107350u: goto label_107350;
        case 0x10735cu: goto label_10735c;
        default: break;
    }

    ctx->pc = 0x107288u;

    // 0x107288: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x107288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10728c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10728cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x107290: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x107290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x107294: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x107294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x107298: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x107298u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10729c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10729cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1072a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1072a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1072a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1072a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1072a8: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1072A8u;
    SET_GPR_U32(ctx, 31, 0x1072B0u);
    ctx->pc = 0x1072ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1072A8u;
    // 0x1072ac: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1072A8u, 0x1072B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1072B0u;
label_1072b0:
    // 0x1072b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1072b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1072b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1072b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1072b8: 0x25f37250  addiu       $s3, $t7, 0x7250
    ctx->pc = 0x1072b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x1072bc: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x1072bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x1072c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1072c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1072c4: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1072C4u;
    {
        const bool branch_taken_0x1072c4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1072C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072C4u;
        // 0x1072c8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1072c4) {
            ctx->pc = 0x1072FCu;
            goto label_1072fc;
        }
    }
    ctx->pc = 0x1072CCu;
    // 0x1072cc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1072ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1072d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1072d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1072d4:
    // 0x1072d4: 0xc080032  jal         func_2000C8
    ctx->pc = 0x1072D4u;
    SET_GPR_U32(ctx, 31, 0x1072DCu);
    ctx->pc = 0x1072D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1072D4u;
    // 0x1072d8: 0x248441d0  addiu       $a0, $a0, 0x41D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x1072D4u, 0x1072DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1072DCu;
label_1072dc:
    // 0x1072dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1072dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1072e0:
    // 0x1072e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1072e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1072e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1072e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1072e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1072e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1072ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1072ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1072f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1072f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1072f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1072F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1072F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1072F4u;
        // 0x1072f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1072F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1072FCu;
label_1072fc:
    // 0x1072fc: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1072FCu;
    SET_GPR_U32(ctx, 31, 0x107304u);
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1072FCu, 0x107304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107304u;
label_107304:
    // 0x107304: 0xc083e00  jal         func_20F800
    ctx->pc = 0x107304u;
    SET_GPR_U32(ctx, 31, 0x10730Cu);
    ctx->pc = 0x107308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107304u;
    // 0x107308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x107304u, 0x10730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10730Cu;
label_10730c:
    // 0x10730c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10730cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107310: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x107310u;
    SET_GPR_U32(ctx, 31, 0x107318u);
    ctx->pc = 0x107314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107310u;
    // 0x107314: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x107310u, 0x107318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107318u;
label_107318:
    // 0x107318: 0x3c0f003a  lui         $t7, 0x3A
    ctx->pc = 0x107318u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)58 << 16));
    // 0x10731c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10731cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107320: 0x25f17250  addiu       $s1, $t7, 0x7250
    ctx->pc = 0x107320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 29264));
    // 0x107324: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x107324u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x107328: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x107328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10732c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10732Cu;
    {
        const bool branch_taken_0x10732c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x107330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10732Cu;
        // 0x107330: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10732c) {
            ctx->pc = 0x107340u;
            goto label_107340;
        }
    }
    ctx->pc = 0x107334u;
    // 0x107334: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x107334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x107338: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x107338u;
    {
        const bool branch_taken_0x107338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107338u;
        // 0x10733c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107338) {
            ctx->pc = 0x1072D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1072d4;
        }
    }
    ctx->pc = 0x107340u;
label_107340:
    // 0x107340: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x107340u;
    SET_GPR_U32(ctx, 31, 0x107348u);
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x107340u, 0x107348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107348u;
label_107348:
    // 0x107348: 0xc083e00  jal         func_20F800
    ctx->pc = 0x107348u;
    SET_GPR_U32(ctx, 31, 0x107350u);
    ctx->pc = 0x10734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107348u;
    // 0x10734c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x107348u, 0x107350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107350u;
label_107350:
    // 0x107350: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x107350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107354: 0xc077410  jal         func_1DD040
    ctx->pc = 0x107354u;
    SET_GPR_U32(ctx, 31, 0x10735Cu);
    ctx->pc = 0x107358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107354u;
    // 0x107358: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD040u, 0x107354u, 0x10735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10735Cu;
label_10735c:
    // 0x10735c: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x10735Cu;
    {
        const bool branch_taken_0x10735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x107360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10735Cu;
        // 0x107360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10735c) {
            ctx->pc = 0x1072E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1072e0;
        }
    }
    ctx->pc = 0x107364u;
    // 0x107364: 0x0  nop
    ctx->pc = 0x107364u;
    // NOP
    ctx->pc = 0x107368u;
}
