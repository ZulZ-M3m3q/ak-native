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

// Function: sub_0010CA20
// Address: 0x10ca20 - 0x10cd20
void sub_0010CA20_0x10ca20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010CA20_0x10ca20");
#endif

    switch (ctx->pc) {
        case 0x10ca5cu: goto label_10ca5c;
        case 0x10ca6cu: goto label_10ca6c;
        case 0x10ca80u: goto label_10ca80;
        case 0x10ca84u: goto label_10ca84;
        case 0x10ca94u: goto label_10ca94;
        case 0x10cac8u: goto label_10cac8;
        case 0x10cb24u: goto label_10cb24;
        case 0x10cb2cu: goto label_10cb2c;
        case 0x10cb40u: goto label_10cb40;
        case 0x10cb78u: goto label_10cb78;
        case 0x10cb8cu: goto label_10cb8c;
        case 0x10cb94u: goto label_10cb94;
        case 0x10cbc4u: goto label_10cbc4;
        case 0x10cc0cu: goto label_10cc0c;
        case 0x10cc28u: goto label_10cc28;
        case 0x10cc60u: goto label_10cc60;
        case 0x10ccb8u: goto label_10ccb8;
        case 0x10ccd0u: goto label_10ccd0;
        case 0x10ccdcu: goto label_10ccdc;
        case 0x10ccf0u: goto label_10ccf0;
        case 0x10cd14u: goto label_10cd14;
        default: break;
    }

    ctx->pc = 0x10ca20u;

    // 0x10ca20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10ca20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10ca24: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10ca24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10ca28: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x10ca28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x10ca2c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x10ca2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x10ca30: 0x8c8c0030  lw          $t4, 0x30($a0)
    ctx->pc = 0x10ca30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x10ca34: 0x2d8f000a  sltiu       $t7, $t4, 0xA
    ctx->pc = 0x10ca34u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10ca38: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x10CA38u;
    {
        const bool branch_taken_0x10ca38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA38u;
        // 0x10ca3c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca38) {
            ctx->pc = 0x10CA80u;
            goto label_10ca80;
        }
    }
    ctx->pc = 0x10CA40u;
    // 0x10ca40: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x10ca40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x10ca44: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x10ca44u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x10ca48: 0x25ce4ef8  addiu       $t6, $t6, 0x4EF8
    ctx->pc = 0x10ca48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20216));
    // 0x10ca4c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10ca4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10ca50: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10ca50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10ca54: 0x1a00008  jr          $t5
    ctx->pc = 0x10CA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10CA5Cu: goto label_10ca5c;
            case 0x10CA64u: goto label_10ca64;
            case 0x10CAE8u: goto label_10cae8;
            case 0x10CB54u: goto label_10cb54;
            case 0x10CBD8u: goto label_10cbd8;
            case 0x10CC34u: goto label_10cc34;
            case 0x10CC70u: goto label_10cc70;
            case 0x10CC88u: goto label_10cc88;
            case 0x10CCF0u: goto label_10ccf0;
            case 0x10CD04u: goto label_10cd04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CA54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10CA5Cu;
label_10ca5c:
    // 0x10ca5c: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x10ca5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x10ca60: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x10ca60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
label_10ca64:
    // 0x10ca64: 0xc04ff62  jal         func_13FD88
    ctx->pc = 0x10CA64u;
    SET_GPR_U32(ctx, 31, 0x10CA6Cu);
    ctx->pc = 0x13FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD88u, 0x10CA64u, 0x10CA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA6Cu;
label_10ca6c:
    // 0x10ca6c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10CA6Cu;
    {
        const bool branch_taken_0x10ca6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA6Cu;
        // 0x10ca70: 0x8f8f8348  lw          $t7, -0x7CB8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca6c) {
            ctx->pc = 0x10CA94u;
            goto label_10ca94;
        }
    }
    ctx->pc = 0x10CA74u;
    // 0x10ca74: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x10ca74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10ca78: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x10CA78u;
    SET_GPR_U32(ctx, 31, 0x10CA80u);
    ctx->pc = 0x10CA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CA78u;
    // 0x10ca7c: 0x24844ee0  addiu       $a0, $a0, 0x4EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x10CA78u, 0x10CA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CA80u;
label_10ca80:
    // 0x10ca80: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10ca80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_10ca84:
    // 0x10ca84: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x10ca84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x10ca88: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x10ca88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10ca8c: 0x3e00008  jr          $ra
    ctx->pc = 0x10CA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10CA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA8Cu;
        // 0x10ca90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10CA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10CA94u;
label_10ca94:
    // 0x10ca94: 0x29ef0008  slti        $t7, $t7, 0x8
    ctx->pc = 0x10ca94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x10ca98: 0x11e0fff9  beqz        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x10CA98u;
    {
        const bool branch_taken_0x10ca98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CA98u;
        // 0x10ca9c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ca98) {
            ctx->pc = 0x10CA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca80;
        }
    }
    ctx->pc = 0x10CAA0u;
    // 0x10caa0: 0x3c090011  lui         $t1, 0x11
    ctx->pc = 0x10caa0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17 << 16));
    // 0x10caa4: 0xa211014d  sb          $s1, 0x14D($s0)
    ctx->pc = 0x10caa4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 17));
    // 0x10caa8: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x10caa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x10caac: 0x2529c898  addiu       $t1, $t1, -0x3768
    ctx->pc = 0x10caacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294953112));
    // 0x10cab0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10cab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cab4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x10cab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x10cab8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x10cab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cabc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x10cabcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cac0: 0xc072972  jal         func_1CA5C8
    ctx->pc = 0x10CAC0u;
    SET_GPR_U32(ctx, 31, 0x10CAC8u);
    ctx->pc = 0x10CAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CAC0u;
    // 0x10cac4: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA5C8u, 0x10CAC0u, 0x10CAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CAC8u;
label_10cac8:
    // 0x10cac8: 0x4400052  bltz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x10CAC8u;
    {
        const bool branch_taken_0x10cac8 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10CACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAC8u;
        // 0x10cacc: 0xae020154  sw          $v0, 0x154($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cac8) {
            ctx->pc = 0x10CC14u;
            goto label_10cc14;
        }
    }
    ctx->pc = 0x10CAD0u;
    // 0x10cad0: 0x8f8f8348  lw          $t7, -0x7CB8($gp)
    ctx->pc = 0x10cad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935368)));
    // 0x10cad4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10cad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10cad8: 0xaf8f8348  sw          $t7, -0x7CB8($gp)
    ctx->pc = 0x10cad8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935368), GPR_U32(ctx, 15));
    // 0x10cadc: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x10cadcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10cae0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x10cae0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x10cae4: 0xae0e0030  sw          $t6, 0x30($s0)
    ctx->pc = 0x10cae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 14));
label_10cae8:
    // 0x10cae8: 0x920f014d  lbu         $t7, 0x14D($s0)
    ctx->pc = 0x10cae8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 333)));
    // 0x10caec: 0x55e0ffe5  bnel        $t7, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x10CAECu;
    {
        const bool branch_taken_0x10caec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10caec) {
            ctx->pc = 0x10CAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CAECu;
            // 0x10caf0: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CAF4u;
    // 0x10caf4: 0x920f014f  lbu         $t7, 0x14F($s0)
    ctx->pc = 0x10caf4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 335)));
    // 0x10caf8: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x10CAF8u;
    {
        const bool branch_taken_0x10caf8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CAF8u;
        // 0x10cafc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10caf8) {
            ctx->pc = 0x10CB10u;
            goto label_10cb10;
        }
    }
    ctx->pc = 0x10CB00u;
    // 0x10cb00: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10cb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10cb04: 0x1c800009  bgtz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x10CB04u;
    {
        const bool branch_taken_0x10cb04 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x10CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB04u;
        // 0x10cb08: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb04) {
            ctx->pc = 0x10CB2Cu;
            goto label_10cb2c;
        }
    }
    ctx->pc = 0x10CB0Cu;
    // 0x10cb0c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10cb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10cb10:
    // 0x10cb10: 0xa20f014f  sb          $t7, 0x14F($s0)
    ctx->pc = 0x10cb10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 335), (uint8_t)GPR_U32(ctx, 15));
    // 0x10cb14: 0x8f8e8348  lw          $t6, -0x7CB8($gp)
    ctx->pc = 0x10cb14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935368)));
    // 0x10cb18: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x10cb18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10cb1c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x10cb1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x10cb20: 0xaf8e8348  sw          $t6, -0x7CB8($gp)
    ctx->pc = 0x10cb20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935368), GPR_U32(ctx, 14));
label_10cb24:
    // 0x10cb24: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x10CB24u;
    {
        const bool branch_taken_0x10cb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB24u;
        // 0x10cb28: 0xae0f0030  sw          $t7, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb24) {
            ctx->pc = 0x10CA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca80;
        }
    }
    ctx->pc = 0x10CB2Cu;
label_10cb2c:
    // 0x10cb2c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10cb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10cb30: 0xa211014d  sb          $s1, 0x14D($s0)
    ctx->pc = 0x10cb30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 17));
    // 0x10cb34: 0x24a5c8c0  addiu       $a1, $a1, -0x3740
    ctx->pc = 0x10cb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953152));
    // 0x10cb38: 0xc072ac7  jal         func_1CAB1C
    ctx->pc = 0x10CB38u;
    SET_GPR_U32(ctx, 31, 0x10CB40u);
    ctx->pc = 0x10CB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CB38u;
    // 0x10cb3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAB1Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAB1Cu, 0x10CB38u, 0x10CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CB40u;
label_10cb40:
    // 0x10cb40: 0x4400034  bltz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x10CB40u;
    {
        const bool branch_taken_0x10cb40 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB40u;
        // 0x10cb44: 0xae020154  sw          $v0, 0x154($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb40) {
            ctx->pc = 0x10CC14u;
            goto label_10cc14;
        }
    }
    ctx->pc = 0x10CB48u;
    // 0x10cb48: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10cb48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10cb4c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10cb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10cb50: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10cb50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10cb54:
    // 0x10cb54: 0x920f014d  lbu         $t7, 0x14D($s0)
    ctx->pc = 0x10cb54u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 333)));
    // 0x10cb58: 0x55e0ffca  bnel        $t7, $zero, . + 4 + (-0x36 << 2)
    ctx->pc = 0x10CB58u;
    {
        const bool branch_taken_0x10cb58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cb58) {
            ctx->pc = 0x10CB5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CB58u;
            // 0x10cb5c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CB60u;
    // 0x10cb60: 0x920f014f  lbu         $t7, 0x14F($s0)
    ctx->pc = 0x10cb60u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 335)));
    // 0x10cb64: 0x15e0003a  bnez        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x10CB64u;
    {
        const bool branch_taken_0x10cb64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB64u;
        // 0x10cb68: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb64) {
            ctx->pc = 0x10CC50u;
            goto label_10cc50;
        }
    }
    ctx->pc = 0x10CB6Cu;
    // 0x10cb6c: 0x2611003c  addiu       $s1, $s0, 0x3C
    ctx->pc = 0x10cb6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x10cb70: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x10CB70u;
    SET_GPR_U32(ctx, 31, 0x10CB78u);
    ctx->pc = 0x10CB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CB70u;
    // 0x10cb74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x10CB70u, 0x10CB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CB78u;
label_10cb78:
    // 0x10cb78: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x10cb78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x10cb7c: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x10CB7Cu;
    {
        const bool branch_taken_0x10cb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB7Cu;
        // 0x10cb80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb7c) {
            ctx->pc = 0x10CCD0u;
            goto label_10ccd0;
        }
    }
    ctx->pc = 0x10CB84u;
    // 0x10cb84: 0x8e050148  lw          $a1, 0x148($s0)
    ctx->pc = 0x10cb84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x10cb88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10cb88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_10cb8c:
    // 0x10cb8c: 0xc059838  jal         func_1660E0
    ctx->pc = 0x10CB8Cu;
    SET_GPR_U32(ctx, 31, 0x10CB94u);
    ctx->pc = 0x10CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CB8Cu;
    // 0x10cb90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x10CB8Cu, 0x10CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CB94u;
label_10cb94:
    // 0x10cb94: 0xae02013c  sw          $v0, 0x13C($s0)
    ctx->pc = 0x10cb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
    // 0x10cb98: 0x8e05013c  lw          $a1, 0x13C($s0)
    ctx->pc = 0x10cb98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x10cb9c: 0x10a0002b  beqz        $a1, . + 4 + (0x2B << 2)
    ctx->pc = 0x10CB9Cu;
    {
        const bool branch_taken_0x10cb9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CB9Cu;
        // 0x10cba0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cb9c) {
            ctx->pc = 0x10CC4Cu;
            goto label_10cc4c;
        }
    }
    ctx->pc = 0x10CBA4u;
    // 0x10cba4: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10cba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10cba8: 0xa211014d  sb          $s1, 0x14D($s0)
    ctx->pc = 0x10cba8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 17));
    // 0x10cbac: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x10cbacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x10cbb0: 0x8e060148  lw          $a2, 0x148($s0)
    ctx->pc = 0x10cbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
    // 0x10cbb4: 0x24e7c8e0  addiu       $a3, $a3, -0x3720
    ctx->pc = 0x10cbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953184));
    // 0x10cbb8: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x10cbb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10cbbc: 0xc0729f2  jal         func_1CA7C8
    ctx->pc = 0x10CBBCu;
    SET_GPR_U32(ctx, 31, 0x10CBC4u);
    ctx->pc = 0x10CBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CBBCu;
    // 0x10cbc0: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA7C8u, 0x10CBBCu, 0x10CBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CBC4u;
label_10cbc4:
    // 0x10cbc4: 0x4400013  bltz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x10CBC4u;
    {
        const bool branch_taken_0x10cbc4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBC4u;
        // 0x10cbc8: 0xae020154  sw          $v0, 0x154($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbc4) {
            ctx->pc = 0x10CC14u;
            goto label_10cc14;
        }
    }
    ctx->pc = 0x10CBCCu;
    // 0x10cbcc: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10cbccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10cbd0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10cbd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10cbd4: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10cbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10cbd8:
    // 0x10cbd8: 0x920f014d  lbu         $t7, 0x14D($s0)
    ctx->pc = 0x10cbd8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 333)));
    // 0x10cbdc: 0x55e0ffa9  bnel        $t7, $zero, . + 4 + (-0x57 << 2)
    ctx->pc = 0x10CBDCu;
    {
        const bool branch_taken_0x10cbdc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cbdc) {
            ctx->pc = 0x10CBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CBDCu;
            // 0x10cbe0: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CBE4u;
    // 0x10cbe4: 0x920f014f  lbu         $t7, 0x14F($s0)
    ctx->pc = 0x10cbe4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 335)));
    // 0x10cbe8: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x10CBE8u;
    {
        const bool branch_taken_0x10cbe8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10CBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CBE8u;
        // 0x10cbec: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cbe8) {
            ctx->pc = 0x10CC50u;
            goto label_10cc50;
        }
    }
    ctx->pc = 0x10CBF0u;
    // 0x10cbf0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x10cbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cbf4: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10cbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10cbf8: 0xa211014d  sb          $s1, 0x14D($s0)
    ctx->pc = 0x10cbf8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 17));
    // 0x10cbfc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x10cbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x10cc00: 0x24a5c9f8  addiu       $a1, $a1, -0x3608
    ctx->pc = 0x10cc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953464));
    // 0x10cc04: 0xc0729b3  jal         func_1CA6CC
    ctx->pc = 0x10CC04u;
    SET_GPR_U32(ctx, 31, 0x10CC0Cu);
    ctx->pc = 0x10CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CC04u;
    // 0x10cc08: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA6CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA6CCu, 0x10CC04u, 0x10CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CC0Cu;
label_10cc0c:
    // 0x10cc0c: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CC0Cu;
    {
        const bool branch_taken_0x10cc0c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC0Cu;
        // 0x10cc10: 0xae020154  sw          $v0, 0x154($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc0c) {
            ctx->pc = 0x10CC28u;
            goto label_10cc28;
        }
    }
    ctx->pc = 0x10CC14u;
label_10cc14:
    // 0x10cc14: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x10cc14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x10cc18: 0xa211014f  sb          $s1, 0x14F($s0)
    ctx->pc = 0x10cc18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 335), (uint8_t)GPR_U32(ctx, 17));
    // 0x10cc1c: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10cc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
    // 0x10cc20: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x10CC20u;
    {
        const bool branch_taken_0x10cc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC20u;
        // 0x10cc24: 0xa200014d  sb          $zero, 0x14D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc20) {
            ctx->pc = 0x10CA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca80;
        }
    }
    ctx->pc = 0x10CC28u;
label_10cc28:
    // 0x10cc28: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10cc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10cc2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10cc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10cc30: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10cc30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10cc34:
    // 0x10cc34: 0x920f014d  lbu         $t7, 0x14D($s0)
    ctx->pc = 0x10cc34u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 333)));
    // 0x10cc38: 0x55e0ff92  bnel        $t7, $zero, . + 4 + (-0x6E << 2)
    ctx->pc = 0x10CC38u;
    {
        const bool branch_taken_0x10cc38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cc38) {
            ctx->pc = 0x10CC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CC38u;
            // 0x10cc3c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CC40u;
    // 0x10cc40: 0x920f014f  lbu         $t7, 0x14F($s0)
    ctx->pc = 0x10cc40u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 335)));
    // 0x10cc44: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x10CC44u;
    {
        const bool branch_taken_0x10cc44 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cc44) {
            ctx->pc = 0x10CC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CC44u;
            // 0x10cc48: 0x8e0f0030  lw          $t7, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CC60u;
            goto label_10cc60;
        }
    }
    ctx->pc = 0x10CC4Cu;
label_10cc4c:
    // 0x10cc4c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x10cc4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_10cc50:
    // 0x10cc50: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10cc50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cc54: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
    // 0x10cc58: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x10CC58u;
    {
        const bool branch_taken_0x10cc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC58u;
        // 0x10cc5c: 0xa20e014f  sb          $t6, 0x14F($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 335), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc58) {
            ctx->pc = 0x10CA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca80;
        }
    }
    ctx->pc = 0x10CC60u;
label_10cc60:
    // 0x10cc60: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x10cc60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cc64: 0xa20e014c  sb          $t6, 0x14C($s0)
    ctx->pc = 0x10cc64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 332), (uint8_t)GPR_U32(ctx, 14));
    // 0x10cc68: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10cc68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10cc6c: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10cc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10cc70:
    // 0x10cc70: 0x920f014e  lbu         $t7, 0x14E($s0)
    ctx->pc = 0x10cc70u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 334)));
    // 0x10cc74: 0x51e0ff83  beql        $t7, $zero, . + 4 + (-0x7D << 2)
    ctx->pc = 0x10CC74u;
    {
        const bool branch_taken_0x10cc74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10cc74) {
            ctx->pc = 0x10CC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CC74u;
            // 0x10cc78: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CC7Cu;
    // 0x10cc7c: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x10cc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x10cc80: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x10cc80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x10cc84: 0xae0f0030  sw          $t7, 0x30($s0)
    ctx->pc = 0x10cc84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 15));
label_10cc88:
    // 0x10cc88: 0x920f014d  lbu         $t7, 0x14D($s0)
    ctx->pc = 0x10cc88u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 333)));
    // 0x10cc8c: 0x55e0ff7d  bnel        $t7, $zero, . + 4 + (-0x83 << 2)
    ctx->pc = 0x10CC8Cu;
    {
        const bool branch_taken_0x10cc8c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10cc8c) {
            ctx->pc = 0x10CC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CC8Cu;
            // 0x10cc90: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CC94u;
    // 0x10cc94: 0x8e0f0150  lw          $t7, 0x150($s0)
    ctx->pc = 0x10cc94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x10cc98: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x10CC98u;
    {
        const bool branch_taken_0x10cc98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CC98u;
        // 0x10cc9c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cc98) {
            ctx->pc = 0x10CCC8u;
            goto label_10ccc8;
        }
    }
    ctx->pc = 0x10CCA0u;
    // 0x10cca0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10cca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10cca4: 0x8e040140  lw          $a0, 0x140($s0)
    ctx->pc = 0x10cca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x10cca8: 0xa20f014d  sb          $t7, 0x14D($s0)
    ctx->pc = 0x10cca8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 15));
    // 0x10ccac: 0x24a5c9f8  addiu       $a1, $a1, -0x3608
    ctx->pc = 0x10ccacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953464));
    // 0x10ccb0: 0xc0729b3  jal         func_1CA6CC
    ctx->pc = 0x10CCB0u;
    SET_GPR_U32(ctx, 31, 0x10CCB8u);
    ctx->pc = 0x10CCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCB0u;
    // 0x10ccb4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA6CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA6CCu, 0x10CCB0u, 0x10CCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCB8u;
label_10ccb8:
    // 0x10ccb8: 0xae020154  sw          $v0, 0x154($s0)
    ctx->pc = 0x10ccb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 2));
    // 0x10ccbc: 0x441ff99  bgez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x10CCBCu;
    {
        const bool branch_taken_0x10ccbc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCBCu;
        // 0x10ccc0: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ccbc) {
            ctx->pc = 0x10CB24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cb24;
        }
    }
    ctx->pc = 0x10CCC4u;
    // 0x10ccc4: 0xa200014d  sb          $zero, 0x14D($s0)
    ctx->pc = 0x10ccc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 333), (uint8_t)GPR_U32(ctx, 0));
label_10ccc8:
    // 0x10ccc8: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x10CCC8u;
    {
        const bool branch_taken_0x10ccc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCC8u;
        // 0x10cccc: 0x240f0009  addiu       $t7, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ccc8) {
            ctx->pc = 0x10CB24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cb24;
        }
    }
    ctx->pc = 0x10CCD0u;
label_10ccd0:
    // 0x10ccd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10ccd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10ccd4: 0xc08090e  jal         func_202438
    ctx->pc = 0x10CCD4u;
    SET_GPR_U32(ctx, 31, 0x10CCDCu);
    ctx->pc = 0x10CCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CCD4u;
    // 0x10ccd8: 0x2406003f  addiu       $a2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x10CCD4u, 0x10CCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CCDCu;
label_10ccdc:
    // 0x10ccdc: 0xa3a0003f  sb          $zero, 0x3F($sp)
    ctx->pc = 0x10ccdcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 0));
    // 0x10cce0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10cce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cce4: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x10CCE4u;
    {
        const bool branch_taken_0x10cce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CCE4u;
        // 0x10cce8: 0x8e050148  lw          $a1, 0x148($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cce4) {
            ctx->pc = 0x10CB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10cb8c;
        }
    }
    ctx->pc = 0x10CCECu;
    // 0x10ccec: 0x0  nop
    ctx->pc = 0x10ccecu;
    // NOP
label_10ccf0:
    // 0x10ccf0: 0x908f014d  lbu         $t7, 0x14D($a0)
    ctx->pc = 0x10ccf0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 333)));
    // 0x10ccf4: 0x55e0ff63  bnel        $t7, $zero, . + 4 + (-0x9D << 2)
    ctx->pc = 0x10CCF4u;
    {
        const bool branch_taken_0x10ccf4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x10ccf4) {
            ctx->pc = 0x10CCF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10CCF4u;
            // 0x10ccf8: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CCFCu;
    // 0x10ccfc: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x10ccfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x10cd00: 0xac8f0030  sw          $t7, 0x30($a0)
    ctx->pc = 0x10cd00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 15));
label_10cd04:
    // 0x10cd04: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x10cd04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x10cd08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10cd08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10cd0c: 0xc059c1c  jal         func_167070
    ctx->pc = 0x10CD0Cu;
    SET_GPR_U32(ctx, 31, 0x10CD14u);
    ctx->pc = 0x10CD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10CD0Cu;
    // 0x10cd10: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x10CD0Cu, 0x10CD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10CD14u;
label_10cd14:
    // 0x10cd14: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x10CD14u;
    {
        const bool branch_taken_0x10cd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10CD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10CD14u;
        // 0x10cd18: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10cd14) {
            ctx->pc = 0x10CA84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10ca84;
        }
    }
    ctx->pc = 0x10CD1Cu;
    // 0x10cd1c: 0x0  nop
    ctx->pc = 0x10cd1cu;
    // NOP
    ctx->pc = 0x10cd20u;
}
