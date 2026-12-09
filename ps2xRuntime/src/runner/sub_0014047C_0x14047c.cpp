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

// Function: sub_0014047C
// Address: 0x14047c - 0x140568
void sub_0014047C_0x14047c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014047C_0x14047c");
#endif

    switch (ctx->pc) {
        case 0x140498u: goto label_140498;
        case 0x1404e4u: goto label_1404e4;
        case 0x14051cu: goto label_14051c;
        case 0x140534u: goto label_140534;
        case 0x140548u: goto label_140548;
        default: break;
    }

    ctx->pc = 0x14047cu;

    // 0x14047c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14047cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140480: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x140480u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x140484: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x140484u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140488: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x140488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14048c: 0x3e00008  jr          $ra
    ctx->pc = 0x14048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14048Cu;
        // 0x140490: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140494u;
    // 0x140494: 0x0  nop
    ctx->pc = 0x140494u;
    // NOP
label_140498:
    // 0x140498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14049c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x14049cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1404a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1404a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1404a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1404a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1404a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1404a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1404ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1404acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1404b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1404b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1404b4: 0x14af000c  bne         $a1, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1404B4u;
    {
        const bool branch_taken_0x1404b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x1404B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1404B4u;
        // 0x1404b8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1404b4) {
            ctx->pc = 0x1404E8u;
            goto label_1404e8;
        }
    }
    ctx->pc = 0x1404BCu;
    // 0x1404bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1404bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1404c0: 0x148f0009  bne         $a0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1404C0u;
    {
        const bool branch_taken_0x1404c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1404C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1404C0u;
        // 0x1404c4: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1404c0) {
            ctx->pc = 0x1404E8u;
            goto label_1404e8;
        }
    }
    ctx->pc = 0x1404C8u;
    // 0x1404c8: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x1404c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x1404cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1404ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1404d0: 0x25e44c48  addiu       $a0, $t7, 0x4C48
    ctx->pc = 0x1404d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 19528));
    // 0x1404d4: 0xa1e04c48  sb          $zero, 0x4C48($t7)
    ctx->pc = 0x1404d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3D4C48u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3D4C48u, _value); } while (0);
    // 0x1404d8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1404d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1404dc: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1404DCu;
    SET_GPR_U32(ctx, 31, 0x1404E4u);
    ctx->pc = 0x1404E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1404DCu;
    // 0x1404e0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1404DCu, 0x1404E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1404E4u;
label_1404e4:
    // 0x1404e4: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1404e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1404e8:
    // 0x1404e8: 0x160f001a  bne         $s0, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x1404E8u;
    {
        const bool branch_taken_0x1404e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1404ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1404E8u;
        // 0x1404ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1404e8) {
            ctx->pc = 0x140554u;
            goto label_140554;
        }
    }
    ctx->pc = 0x1404F0u;
    // 0x1404f0: 0x16200019  bnez        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1404F0u;
    {
        const bool branch_taken_0x1404f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1404F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1404F0u;
        // 0x1404f4: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1404f0) {
            ctx->pc = 0x140558u;
            goto label_140558;
        }
    }
    ctx->pc = 0x1404F8u;
    // 0x1404f8: 0x3c12003d  lui         $s2, 0x3D
    ctx->pc = 0x1404f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)61 << 16));
    // 0x1404fc: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1404fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x140500: 0x26514c48  addiu       $s1, $s2, 0x4C48
    ctx->pc = 0x140500u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 19528));
    // 0x140504: 0x22f8021  addu        $s0, $s1, $t7
    ctx->pc = 0x140504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x140508: 0x8e046008  lw          $a0, 0x6008($s0)
    ctx->pc = 0x140508u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3EAC50u));
    // 0x14050c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x14050Cu;
    {
        const bool branch_taken_0x14050c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14050c) {
            ctx->pc = 0x140510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14050Cu;
            // 0x140510: 0x8e04600c  lw          $a0, 0x600C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24588)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140524u;
            goto label_140524;
        }
    }
    ctx->pc = 0x140514u;
    // 0x140514: 0xc0598dc  jal         func_166370
    ctx->pc = 0x140514u;
    SET_GPR_U32(ctx, 31, 0x14051Cu);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x140514u, 0x14051Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14051Cu;
label_14051c:
    // 0x14051c: 0xae006008  sw          $zero, 0x6008($s0)
    ctx->pc = 0x14051cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24584), GPR_U32(ctx, 0));
    // 0x140520: 0x8e04600c  lw          $a0, 0x600C($s0)
    ctx->pc = 0x140520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24588)));
label_140524:
    // 0x140524: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x140524u;
    {
        const bool branch_taken_0x140524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x140524) {
            ctx->pc = 0x140528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140524u;
            // 0x140528: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14053Cu;
            goto label_14053c;
        }
    }
    ctx->pc = 0x14052Cu;
    // 0x14052c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x14052Cu;
    SET_GPR_U32(ctx, 31, 0x140534u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x14052Cu, 0x140534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140534u;
label_140534:
    // 0x140534: 0xae00600c  sw          $zero, 0x600C($s0)
    ctx->pc = 0x140534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24588), GPR_U32(ctx, 0));
    // 0x140538: 0x26240004  addiu       $a0, $s1, 0x4
    ctx->pc = 0x140538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_14053c:
    // 0x14053c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14053cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140540: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x140540u;
    SET_GPR_U32(ctx, 31, 0x140548u);
    ctx->pc = 0x140544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140540u;
    // 0x140544: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x140540u, 0x140548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140548u;
label_140548:
    // 0x140548: 0xae006004  sw          $zero, 0x6004($s0)
    ctx->pc = 0x140548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24580), GPR_U32(ctx, 0));
    // 0x14054c: 0xa2404c48  sb          $zero, 0x4C48($s2)
    ctx->pc = 0x14054cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 19528), (uint8_t)GPR_U32(ctx, 0));
    // 0x140550: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x140550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_140554:
    // 0x140554: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x140554u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_140558:
    // 0x140558: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x140558u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14055c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x14055cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x140560: 0x3e00008  jr          $ra
    ctx->pc = 0x140560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140560u;
        // 0x140564: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140568u;
}
