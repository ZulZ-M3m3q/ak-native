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

// Function: sub_0014A3A0
// Address: 0x14a3a0 - 0x14a5e0
void sub_0014A3A0_0x14a3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014A3A0_0x14a3a0");
#endif

    switch (ctx->pc) {
        case 0x14a3f0u: goto label_14a3f0;
        case 0x14a410u: goto label_14a410;
        case 0x14a440u: goto label_14a440;
        case 0x14a470u: goto label_14a470;
        case 0x14a49cu: goto label_14a49c;
        case 0x14a4a4u: goto label_14a4a4;
        case 0x14a4acu: goto label_14a4ac;
        case 0x14a4e0u: goto label_14a4e0;
        case 0x14a4ecu: goto label_14a4ec;
        case 0x14a504u: goto label_14a504;
        case 0x14a508u: goto label_14a508;
        case 0x14a518u: goto label_14a518;
        case 0x14a528u: goto label_14a528;
        case 0x14a530u: goto label_14a530;
        case 0x14a53cu: goto label_14a53c;
        case 0x14a548u: goto label_14a548;
        case 0x14a560u: goto label_14a560;
        case 0x14a564u: goto label_14a564;
        case 0x14a574u: goto label_14a574;
        case 0x14a588u: goto label_14a588;
        case 0x14a594u: goto label_14a594;
        case 0x14a5acu: goto label_14a5ac;
        case 0x14a5b4u: goto label_14a5b4;
        case 0x14a5c0u: goto label_14a5c0;
        case 0x14a5d8u: goto label_14a5d8;
        default: break;
    }

    ctx->pc = 0x14a3a0u;

    // 0x14a3a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14a3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14a3a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14a3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14a3a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14a3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14a3ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14a3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14a3b0: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x14a3b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x14a3b4: 0x11c0001d  beqz        $t6, . + 4 + (0x1D << 2)
    ctx->pc = 0x14A3B4u;
    {
        const bool branch_taken_0x14a3b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A3B4u;
        // 0x14a3b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a3b4) {
            ctx->pc = 0x14A42Cu;
            goto label_14a42c;
        }
    }
    ctx->pc = 0x14A3BCu;
    // 0x14a3bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x14a3bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14a3c0: 0x55cf001b  bnel        $t6, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x14A3C0u;
    {
        const bool branch_taken_0x14a3c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x14a3c0) {
            ctx->pc = 0x14A3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A3C0u;
            // 0x14a3c4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A430u;
            goto label_14a430;
        }
    }
    ctx->pc = 0x14A3C8u;
    // 0x14a3c8: 0x8c84012c  lw          $a0, 0x12C($a0)
    ctx->pc = 0x14a3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 300)));
    // 0x14a3cc: 0x240f0078  addiu       $t7, $zero, 0x78
    ctx->pc = 0x14a3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x14a3d0: 0x8e0e0134  lw          $t6, 0x134($s0)
    ctx->pc = 0x14a3d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    // 0x14a3d4: 0x8f2018  mult        $a0, $a0, $t7
    ctx->pc = 0x14a3d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14a3d8: 0x8e060130  lw          $a2, 0x130($s0)
    ctx->pc = 0x14a3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x14a3dc: 0x8dd10000  lw          $s1, 0x0($t6)
    ctx->pc = 0x14a3dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14a3e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x14a3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a3e4: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x14a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x14a3e8: 0xc056304  jal         func_158C10
    ctx->pc = 0x14A3E8u;
    SET_GPR_U32(ctx, 31, 0x14A3F0u);
    ctx->pc = 0x14A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A3E8u;
    // 0x14a3ec: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158C10u, 0x14A3E8u, 0x14A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A3F0u;
label_14a3f0:
    // 0x14a3f0: 0x8e0f0130  lw          $t7, 0x130($s0)
    ctx->pc = 0x14a3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x14a3f4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x14a3f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x14a3f8: 0xae0f0130  sw          $t7, 0x130($s0)
    ctx->pc = 0x14a3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 15));
    // 0x14a3fc: 0x8e2d0014  lw          $t5, 0x14($s1)
    ctx->pc = 0x14a3fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x14a400: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x14a400u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x14a404: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x14A404u;
    {
        const bool branch_taken_0x14a404 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14a404) {
            ctx->pc = 0x14A408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A404u;
            // 0x14a408: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A430u;
            goto label_14a430;
        }
    }
    ctx->pc = 0x14A40Cu;
    // 0x14a40c: 0x8e0f0130  lw          $t7, 0x130($s0)
    ctx->pc = 0x14a40cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
label_14a410:
    // 0x14a410: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x14a410u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x14a414: 0xae0f0130  sw          $t7, 0x130($s0)
    ctx->pc = 0x14a414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 15));
    // 0x14a418: 0x8e2d0014  lw          $t5, 0x14($s1)
    ctx->pc = 0x14a418u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x14a41c: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x14a41cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x14a420: 0x0  nop
    ctx->pc = 0x14a420u;
    // NOP
    // 0x14a424: 0x51e0fffa  beql        $t7, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x14A424u;
    {
        const bool branch_taken_0x14a424 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a424) {
            ctx->pc = 0x14A428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14A424u;
            // 0x14a428: 0x8e0f0130  lw          $t7, 0x130($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14A410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a410;
        }
    }
    ctx->pc = 0x14A42Cu;
label_14a42c:
    // 0x14a42c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14a42cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14a430:
    // 0x14a430: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14a430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14a434: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14a434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14a438: 0x3e00008  jr          $ra
    ctx->pc = 0x14A438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A438u;
        // 0x14a43c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A440u;
label_14a440:
    // 0x14a440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14a440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14a444: 0x240e0078  addiu       $t6, $zero, 0x78
    ctx->pc = 0x14a444u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x14a448: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14a448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14a44c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14a44cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14a450: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14a450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14a454: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14a454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a458: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x14a458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x14a45c: 0x8c8f012c  lw          $t7, 0x12C($a0)
    ctx->pc = 0x14a45cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 300)));
    // 0x14a460: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x14a460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x14a464: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x14a464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x14a468: 0x2492003c  addiu       $s2, $a0, 0x3C
    ctx->pc = 0x14a468u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    // 0x14a46c: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x14a46cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_14a470:
    // 0x14a470: 0x2127821  addu        $t7, $s0, $s2
    ctx->pc = 0x14a470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x14a474: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x14a474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x14a478: 0x2dee0005  sltiu       $t6, $t7, 0x5
    ctx->pc = 0x14a478u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x14a47c: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x14A47Cu;
    {
        const bool branch_taken_0x14a47c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A47Cu;
        // 0x14a480: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a47c) {
            ctx->pc = 0x14A4ACu;
            goto label_14a4ac;
        }
    }
    ctx->pc = 0x14A484u;
    // 0x14a484: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x14a484u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x14a488: 0x25ce0600  addiu       $t6, $t6, 0x600
    ctx->pc = 0x14a488u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1536));
    // 0x14a48c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x14a48cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x14a490: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14a490u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14a494: 0x1a00008  jr          $t5
    ctx->pc = 0x14A494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x14A49Cu: goto label_14a49c;
            case 0x14A4E0u: goto label_14a4e0;
            case 0x14A53Cu: goto label_14a53c;
            case 0x14A588u: goto label_14a588;
            case 0x14A5B4u: goto label_14a5b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A494u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x14A49Cu;
label_14a49c:
    // 0x14a49c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a4a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14a4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14a4a4:
    // 0x14a4a4: 0xc067172  jal         func_19C5C8
    ctx->pc = 0x14A4A4u;
    SET_GPR_U32(ctx, 31, 0x14A4ACu);
    ctx->pc = 0x19C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C5C8u, 0x14A4A4u, 0x14A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A4ACu;
label_14a4ac:
    // 0x14a4ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14a4acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14a4b0: 0x2e2f0003  sltiu       $t7, $s1, 0x3
    ctx->pc = 0x14a4b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x14a4b4: 0x15e0ffee  bnez        $t7, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14A4B4u;
    {
        const bool branch_taken_0x14a4b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A4B4u;
        // 0x14a4b8: 0x118140  sll         $s0, $s1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a4b4) {
            ctx->pc = 0x14A470u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a470;
        }
    }
    ctx->pc = 0x14A4BCu;
    // 0x14a4bc: 0xc64e0070  lwc1        $f14, 0x70($s2)
    ctx->pc = 0x14a4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14a4c0: 0xc64c0068  lwc1        $f12, 0x68($s2)
    ctx->pc = 0x14a4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a4c4: 0xc64d006c  lwc1        $f13, 0x6C($s2)
    ctx->pc = 0x14a4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a4c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14a4c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a4cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14a4ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14a4d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14a4d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14a4d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x14a4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14a4d8: 0x80671e0  j           func_19C780
    ctx->pc = 0x14A4D8u;
    ctx->pc = 0x14A4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A4D8u;
    // 0x14a4dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C780u, 0x14A4D8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x14A4E0u;
label_14a4e0:
    // 0x14a4e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a4e4: 0xc06726a  jal         func_19C9A8
    ctx->pc = 0x14A4E4u;
    SET_GPR_U32(ctx, 31, 0x14A4ECu);
    ctx->pc = 0x14A4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A4E4u;
    // 0x14a4e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C9A8u, 0x14A4E4u, 0x14A4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A4ECu;
label_14a4ec:
    // 0x14a4ec: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x14a4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x14a4f0: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x14a4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a4f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a4f8: 0xc60d0010  lwc1        $f13, 0x10($s0)
    ctx->pc = 0x14a4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a4fc: 0xc0671c2  jal         func_19C708
    ctx->pc = 0x14A4FCu;
    SET_GPR_U32(ctx, 31, 0x14A504u);
    ctx->pc = 0x14A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A4FCu;
    // 0x14a500: 0xc60e0014  lwc1        $f14, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C708u, 0x14A4FCu, 0x14A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A504u;
label_14a504:
    // 0x14a504: 0xc60e0020  lwc1        $f14, 0x20($s0)
    ctx->pc = 0x14a504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_14a508:
    // 0x14a508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a50c: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x14a50cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a510: 0xc0671a4  jal         func_19C690
    ctx->pc = 0x14A510u;
    SET_GPR_U32(ctx, 31, 0x14A518u);
    ctx->pc = 0x14A514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A510u;
    // 0x14a514: 0xc60d001c  lwc1        $f13, 0x1C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C690u, 0x14A510u, 0x14A518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A518u;
label_14a518:
    // 0x14a518: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x14a518u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14a51c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a520: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x14a520u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x14a524: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x14a524u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
label_14a528:
    // 0x14a528: 0xc06722e  jal         func_19C8B8
    ctx->pc = 0x14A528u;
    SET_GPR_U32(ctx, 31, 0x14A530u);
    ctx->pc = 0x19C8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C8B8u, 0x14A528u, 0x14A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A530u;
label_14a530:
    // 0x14a530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a534: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x14A534u;
    {
        const bool branch_taken_0x14a534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A534u;
        // 0x14a538: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a534) {
            ctx->pc = 0x14A4A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a4a4;
        }
    }
    ctx->pc = 0x14A53Cu;
label_14a53c:
    // 0x14a53c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a540: 0xc06726a  jal         func_19C9A8
    ctx->pc = 0x14A540u;
    SET_GPR_U32(ctx, 31, 0x14A548u);
    ctx->pc = 0x14A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A540u;
    // 0x14a544: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C9A8u, 0x14A540u, 0x14A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A548u;
label_14a548:
    // 0x14a548: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x14a548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x14a54c: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x14a54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a554: 0xc60d0010  lwc1        $f13, 0x10($s0)
    ctx->pc = 0x14a554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a558: 0xc0671c2  jal         func_19C708
    ctx->pc = 0x14A558u;
    SET_GPR_U32(ctx, 31, 0x14A560u);
    ctx->pc = 0x14A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A558u;
    // 0x14a55c: 0xc60e0014  lwc1        $f14, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C708u, 0x14A558u, 0x14A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A560u;
label_14a560:
    // 0x14a560: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x14a560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_14a564:
    // 0x14a564: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a568: 0xc60d001c  lwc1        $f13, 0x1C($s0)
    ctx->pc = 0x14a568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a56c: 0xc0671a4  jal         func_19C690
    ctx->pc = 0x14A56Cu;
    SET_GPR_U32(ctx, 31, 0x14A574u);
    ctx->pc = 0x14A570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A56Cu;
    // 0x14a570: 0xc60e0020  lwc1        $f14, 0x20($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C690u, 0x14A56Cu, 0x14A574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A574u;
label_14a574:
    // 0x14a574: 0xc60e0020  lwc1        $f14, 0x20($s0)
    ctx->pc = 0x14a574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x14a578: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a57c: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x14a57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a580: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x14A580u;
    {
        const bool branch_taken_0x14a580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A580u;
        // 0x14a584: 0xc60d001c  lwc1        $f13, 0x1C($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a580) {
            ctx->pc = 0x14A528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a528;
        }
    }
    ctx->pc = 0x14A588u;
label_14a588:
    // 0x14a588: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a58c: 0xc06726a  jal         func_19C9A8
    ctx->pc = 0x14A58Cu;
    SET_GPR_U32(ctx, 31, 0x14A594u);
    ctx->pc = 0x14A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A58Cu;
    // 0x14a590: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C9A8u, 0x14A58Cu, 0x14A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A594u;
label_14a594:
    // 0x14a594: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x14a594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x14a598: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x14a598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a59c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a5a0: 0xc60d0010  lwc1        $f13, 0x10($s0)
    ctx->pc = 0x14a5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a5a4: 0xc0671f8  jal         func_19C7E0
    ctx->pc = 0x14A5A4u;
    SET_GPR_U32(ctx, 31, 0x14A5ACu);
    ctx->pc = 0x14A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A5A4u;
    // 0x14a5a8: 0xc60e0014  lwc1        $f14, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C7E0u, 0x14A5A4u, 0x14A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5ACu;
label_14a5ac:
    // 0x14a5ac: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x14A5ACu;
    {
        const bool branch_taken_0x14a5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A5ACu;
        // 0x14a5b0: 0xc60e0020  lwc1        $f14, 0x20($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a5ac) {
            ctx->pc = 0x14A508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a508;
        }
    }
    ctx->pc = 0x14A5B4u;
label_14a5b4:
    // 0x14a5b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a5b8: 0xc06726a  jal         func_19C9A8
    ctx->pc = 0x14A5B8u;
    SET_GPR_U32(ctx, 31, 0x14A5C0u);
    ctx->pc = 0x14A5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A5B8u;
    // 0x14a5bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C9A8u, 0x14A5B8u, 0x14A5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5C0u;
label_14a5c0:
    // 0x14a5c0: 0x2128021  addu        $s0, $s0, $s2
    ctx->pc = 0x14a5c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x14a5c4: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x14a5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x14a5c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14a5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a5cc: 0xc60d0010  lwc1        $f13, 0x10($s0)
    ctx->pc = 0x14a5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x14a5d0: 0xc0671f8  jal         func_19C7E0
    ctx->pc = 0x14A5D0u;
    SET_GPR_U32(ctx, 31, 0x14A5D8u);
    ctx->pc = 0x14A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A5D0u;
    // 0x14a5d4: 0xc60e0014  lwc1        $f14, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C7E0u, 0x14A5D0u, 0x14A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A5D8u;
label_14a5d8:
    // 0x14a5d8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x14A5D8u;
    {
        const bool branch_taken_0x14a5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A5D8u;
        // 0x14a5dc: 0xc60c0018  lwc1        $f12, 0x18($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a5d8) {
            ctx->pc = 0x14A564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a564;
        }
    }
    ctx->pc = 0x14A5E0u;
}
