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

// Function: sub_001C23B0
// Address: 0x1c23b0 - 0x1c24e0
void sub_001C23B0_0x1c23b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C23B0_0x1c23b0");
#endif

    switch (ctx->pc) {
        case 0x1c23ecu: goto label_1c23ec;
        case 0x1c2420u: goto label_1c2420;
        case 0x1c2454u: goto label_1c2454;
        case 0x1c2488u: goto label_1c2488;
        case 0x1c24b8u: goto label_1c24b8;
        default: break;
    }

    ctx->pc = 0x1c23b0u;

    // 0x1c23b0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1c23b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1c23b4: 0x340f824e  ori         $t7, $zero, 0x824E
    ctx->pc = 0x1c23b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33358);
    // 0x1c23b8: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1c23b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c23bc: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1C23BCu;
    {
        const bool branch_taken_0x1c23bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23BCu;
        // 0x1c23c0: 0x340f825f  ori         $t7, $zero, 0x825F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33375);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c23bc) {
            ctx->pc = 0x1C23ECu;
            goto label_1c23ec;
        }
    }
    ctx->pc = 0x1C23C4u;
    // 0x1c23c4: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1c23c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1c23c8: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1c23c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1c23cc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1c23ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c23d0: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1c23d0u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1c23d4: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1c23d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1c23d8: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1c23d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c23dc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c23dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c23e0: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1c23e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1c23e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C23E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23E4u;
        // 0x1c23e8: 0x25e2a104  addiu       $v0, $t7, -0x5EFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942980));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C23E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C23ECu;
label_1c23ec:
    // 0x1c23ec: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1c23ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c23f0: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1C23F0u;
    {
        const bool branch_taken_0x1c23f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23F0u;
        // 0x1c23f4: 0x340f8280  ori         $t7, $zero, 0x8280 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33408);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c23f0) {
            ctx->pc = 0x1C2420u;
            goto label_1c2420;
        }
    }
    ctx->pc = 0x1C23F8u;
    // 0x1c23f8: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1c23f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1c23fc: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1c23fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1c2400: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1c2400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c2404: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1c2404u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1c2408: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1c2408u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1c240c: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1c240cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c2410: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c2410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c2414: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1c2414u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1c2418: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C241Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2418u;
        // 0x1c241c: 0x25e2a0cc  addiu       $v0, $t7, -0x5F34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942924));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2420u;
label_1c2420:
    // 0x1c2420: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1c2420u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c2424: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2424u;
    {
        const bool branch_taken_0x1c2424 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2424u;
        // 0x1c2428: 0x340f829e  ori         $t7, $zero, 0x829E (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33438);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2424) {
            ctx->pc = 0x1C2454u;
            goto label_1c2454;
        }
    }
    ctx->pc = 0x1C242Cu;
    // 0x1c242c: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1c242cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1c2430: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1c2430u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1c2434: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1c2434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c2438: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1c2438u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1c243c: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1c243cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1c2440: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1c2440u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c2444: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c2444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c2448: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1c2448u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1c244c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C244Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C244Cu;
        // 0x1c2450: 0x25e2a0c5  addiu       $v0, $t7, -0x5F3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942917));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C244Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2454u;
label_1c2454:
    // 0x1c2454: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1c2454u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c2458: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2458u;
    {
        const bool branch_taken_0x1c2458 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2458u;
        // 0x1c245c: 0x340f833f  ori         $t7, $zero, 0x833F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33599);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2458) {
            ctx->pc = 0x1C2488u;
            goto label_1c2488;
        }
    }
    ctx->pc = 0x1C2460u;
    // 0x1c2460: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1c2460u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1c2464: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1c2464u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1c2468: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1c2468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c246c: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1c246cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1c2470: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1c2470u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1c2474: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1c2474u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c2478: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c2478u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c247c: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1c247cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1c2480: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2480u;
        // 0x1c2484: 0x25e2a0bf  addiu       $v0, $t7, -0x5F41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942911));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2488u;
label_1c2488:
    // 0x1c2488: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1c2488u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c248c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1C248Cu;
    {
        const bool branch_taken_0x1c248c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C248Cu;
        // 0x1c2490: 0x47a02  srl         $t7, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c248c) {
            ctx->pc = 0x1C24B8u;
            goto label_1c24b8;
        }
    }
    ctx->pc = 0x1C2494u;
    // 0x1c2494: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1c2494u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1c2498: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1c2498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c249c: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1c249cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1c24a0: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1c24a0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1c24a4: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1c24a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c24a8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c24a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c24ac: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1c24acu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1c24b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C24B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C24B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24B0u;
        // 0x1c24b4: 0x25e2a0bb  addiu       $v0, $t7, -0x5F45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942907));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C24B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C24B8u;
label_1c24b8:
    // 0x1c24b8: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1c24b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1c24bc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1c24bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1c24c0: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1c24c0u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1c24c4: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1c24c4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1c24c8: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1c24c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c24cc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c24ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c24d0: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1c24d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1c24d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C24D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C24D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24D4u;
        // 0x1c24d8: 0x25e2a0b0  addiu       $v0, $t7, -0x5F50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C24D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C24DCu;
    // 0x1c24dc: 0x0  nop
    ctx->pc = 0x1c24dcu;
    // NOP
    ctx->pc = 0x1c24e0u;
}
