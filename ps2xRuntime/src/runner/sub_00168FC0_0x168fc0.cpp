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

// Function: sub_00168FC0
// Address: 0x168fc0 - 0x1691f0
void sub_00168FC0_0x168fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168FC0_0x168fc0");
#endif

    switch (ctx->pc) {
        case 0x168ffcu: goto label_168ffc;
        case 0x169030u: goto label_169030;
        case 0x169064u: goto label_169064;
        case 0x169098u: goto label_169098;
        case 0x1690ccu: goto label_1690cc;
        case 0x169100u: goto label_169100;
        case 0x169134u: goto label_169134;
        case 0x169168u: goto label_169168;
        case 0x16919cu: goto label_16919c;
        case 0x1691ccu: goto label_1691cc;
        default: break;
    }

    ctx->pc = 0x168fc0u;

    // 0x168fc0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x168fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x168fc4: 0x340f81ac  ori         $t7, $zero, 0x81AC
    ctx->pc = 0x168fc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33196);
    // 0x168fc8: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x168fc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x168fcc: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x168FCCu;
    {
        const bool branch_taken_0x168fcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x168FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FCCu;
        // 0x168fd0: 0x340f81bf  ori         $t7, $zero, 0x81BF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33215);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168fcc) {
            ctx->pc = 0x168FFCu;
            goto label_168ffc;
        }
    }
    ctx->pc = 0x168FD4u;
    // 0x168fd4: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x168fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x168fd8: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x168fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x168fdc: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x168fdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x168fe0: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x168fe0u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x168fe4: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x168fe4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x168fe8: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x168fe8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x168fec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x168fecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x168ff0: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x168ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x168ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x168FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168FF4u;
        // 0x168ff8: 0x25e2a104  addiu       $v0, $t7, -0x5EFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942980));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168FFCu;
label_168ffc:
    // 0x168ffc: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x168ffcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x169000: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x169000u;
    {
        const bool branch_taken_0x169000 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169000u;
        // 0x169004: 0x340f81ce  ori         $t7, $zero, 0x81CE (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33230);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169000) {
            ctx->pc = 0x169030u;
            goto label_169030;
        }
    }
    ctx->pc = 0x169008u;
    // 0x169008: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x169008u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x16900c: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x16900cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x169010: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x169010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x169014: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x169014u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x169018: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x169018u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x16901c: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x16901cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169020: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x169020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x169024: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x169024u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x169028: 0x3e00008  jr          $ra
    ctx->pc = 0x169028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169028u;
        // 0x16902c: 0x25e2a0f9  addiu       $v0, $t7, -0x5F07 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942969));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169030u;
label_169030:
    // 0x169030: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x169030u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x169034: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x169034u;
    {
        const bool branch_taken_0x169034 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169034u;
        // 0x169038: 0x340f81e8  ori         $t7, $zero, 0x81E8 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169034) {
            ctx->pc = 0x169064u;
            goto label_169064;
        }
    }
    ctx->pc = 0x16903Cu;
    // 0x16903c: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x16903cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x169040: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x169040u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x169044: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x169044u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x169048: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x169048u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x16904c: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x16904cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x169050: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x169050u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169054: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x169054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x169058: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x169058u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x16905c: 0x3e00008  jr          $ra
    ctx->pc = 0x16905Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16905Cu;
        // 0x169060: 0x25e2a0f1  addiu       $v0, $t7, -0x5F0F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942961));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16905Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169064u;
label_169064:
    // 0x169064: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x169064u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x169068: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x169068u;
    {
        const bool branch_taken_0x169068 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16906Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169068u;
        // 0x16906c: 0x340f81f7  ori         $t7, $zero, 0x81F7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33271);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169068) {
            ctx->pc = 0x169098u;
            goto label_169098;
        }
    }
    ctx->pc = 0x169070u;
    // 0x169070: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x169070u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x169074: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x169074u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x169078: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x169078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16907c: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x16907cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x169080: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x169080u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x169084: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x169084u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169088: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x169088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x16908c: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x16908cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x169090: 0x3e00008  jr          $ra
    ctx->pc = 0x169090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169090u;
        // 0x169094: 0x25e2a0e6  addiu       $v0, $t7, -0x5F1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942950));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169098u;
label_169098:
    // 0x169098: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x169098u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x16909c: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x16909Cu;
    {
        const bool branch_taken_0x16909c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1690A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16909Cu;
        // 0x1690a0: 0x340f81fe  ori         $t7, $zero, 0x81FE (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33278);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16909c) {
            ctx->pc = 0x1690CCu;
            goto label_1690cc;
        }
    }
    ctx->pc = 0x1690A4u;
    // 0x1690a4: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1690a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1690a8: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1690a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1690ac: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1690acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1690b0: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1690b0u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1690b4: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1690b4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1690b8: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1690b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1690bc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1690bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1690c0: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1690c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1690c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1690C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1690C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690C4u;
        // 0x1690c8: 0x25e2a0df  addiu       $v0, $t7, -0x5F21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942943));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1690C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1690CCu;
label_1690cc:
    // 0x1690cc: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1690ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1690d0: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1690D0u;
    {
        const bool branch_taken_0x1690d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1690D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690D0u;
        // 0x1690d4: 0x340f825f  ori         $t7, $zero, 0x825F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33375);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1690d0) {
            ctx->pc = 0x169100u;
            goto label_169100;
        }
    }
    ctx->pc = 0x1690D8u;
    // 0x1690d8: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1690d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1690dc: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x1690dcu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1690e0: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1690e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1690e4: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1690e4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1690e8: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1690e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1690ec: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1690ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1690f0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1690f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1690f4: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1690f4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1690f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1690F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1690FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1690F8u;
        // 0x1690fc: 0x25e2a0db  addiu       $v0, $t7, -0x5F25 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942939));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1690F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169100u;
label_169100:
    // 0x169100: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x169100u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x169104: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x169104u;
    {
        const bool branch_taken_0x169104 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169104u;
        // 0x169108: 0x340f8280  ori         $t7, $zero, 0x8280 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33408);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169104) {
            ctx->pc = 0x169134u;
            goto label_169134;
        }
    }
    ctx->pc = 0x16910Cu;
    // 0x16910c: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x16910cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x169110: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x169110u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x169114: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x169114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x169118: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x169118u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x16911c: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x16911cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x169120: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x169120u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169124: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x169124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x169128: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x169128u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x16912c: 0x3e00008  jr          $ra
    ctx->pc = 0x16912Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16912Cu;
        // 0x169130: 0x25e2a0cc  addiu       $v0, $t7, -0x5F34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942924));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16912Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169134u;
label_169134:
    // 0x169134: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x169134u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x169138: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x169138u;
    {
        const bool branch_taken_0x169138 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169138u;
        // 0x16913c: 0x340f829e  ori         $t7, $zero, 0x829E (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33438);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169138) {
            ctx->pc = 0x169168u;
            goto label_169168;
        }
    }
    ctx->pc = 0x169140u;
    // 0x169140: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x169140u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x169144: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x169144u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x169148: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x169148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16914c: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x16914cu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x169150: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x169150u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x169154: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x169154u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x169158: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x169158u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x16915c: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x16915cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x169160: 0x3e00008  jr          $ra
    ctx->pc = 0x169160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169160u;
        // 0x169164: 0x25e2a0c5  addiu       $v0, $t7, -0x5F3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942917));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169168u;
label_169168:
    // 0x169168: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x169168u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x16916c: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x16916Cu;
    {
        const bool branch_taken_0x16916c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x169170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16916Cu;
        // 0x169170: 0x340f833f  ori         $t7, $zero, 0x833F (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33599);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16916c) {
            ctx->pc = 0x16919Cu;
            goto label_16919c;
        }
    }
    ctx->pc = 0x169174u;
    // 0x169174: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x169174u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x169178: 0x47a02  srl         $t7, $a0, 8
    ctx->pc = 0x169178u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x16917c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x16917cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x169180: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x169180u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x169184: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x169184u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x169188: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x169188u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x16918c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16918cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x169190: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x169190u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x169194: 0x3e00008  jr          $ra
    ctx->pc = 0x169194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169194u;
        // 0x169198: 0x25e2a0bf  addiu       $v0, $t7, -0x5F41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942911));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16919Cu;
label_16919c:
    // 0x16919c: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x16919cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1691a0: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1691A0u;
    {
        const bool branch_taken_0x1691a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1691A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1691A0u;
        // 0x1691a4: 0x47a02  srl         $t7, $a0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1691a0) {
            ctx->pc = 0x1691CCu;
            goto label_1691cc;
        }
    }
    ctx->pc = 0x1691A8u;
    // 0x1691a8: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1691a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1691ac: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1691acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1691b0: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1691b0u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1691b4: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1691b4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1691b8: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1691b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1691bc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1691bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1691c0: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1691c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1691c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1691C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1691C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1691C4u;
        // 0x1691c8: 0x25e2a0bb  addiu       $v0, $t7, -0x5F45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942907));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1691C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1691CCu;
label_1691cc:
    // 0x1691cc: 0x240e00bc  addiu       $t6, $zero, 0xBC
    ctx->pc = 0x1691ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x1691d0: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1691d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1691d4: 0x469c2  srl         $t5, $a0, 7
    ctx->pc = 0x1691d4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 7));
    // 0x1691d8: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x1691d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x1691dc: 0x308e00ff  andi        $t6, $a0, 0xFF
    ctx->pc = 0x1691dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1691e0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1691e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1691e4: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x1691e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1691e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1691E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1691ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1691E8u;
        // 0x1691ec: 0x25e2a0b0  addiu       $v0, $t7, -0x5F50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1691E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1691F0u;
}
