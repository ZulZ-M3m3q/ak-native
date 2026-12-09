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

// Function: sub_0022CC38
// Address: 0x22cc38 - 0x22cd80
void sub_0022CC38_0x22cc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CC38_0x22cc38");
#endif

    switch (ctx->pc) {
        case 0x22cc38u: goto label_22cc38;
        case 0x22cc3cu: goto label_22cc3c;
        case 0x22cc40u: goto label_22cc40;
        case 0x22cc44u: goto label_22cc44;
        case 0x22cc48u: goto label_22cc48;
        case 0x22cc4cu: goto label_22cc4c;
        case 0x22cc50u: goto label_22cc50;
        case 0x22cc54u: goto label_22cc54;
        case 0x22cc58u: goto label_22cc58;
        case 0x22cc5cu: goto label_22cc5c;
        case 0x22cc60u: goto label_22cc60;
        case 0x22cc64u: goto label_22cc64;
        case 0x22cc68u: goto label_22cc68;
        case 0x22cc6cu: goto label_22cc6c;
        case 0x22cc70u: goto label_22cc70;
        case 0x22cc74u: goto label_22cc74;
        case 0x22cc78u: goto label_22cc78;
        case 0x22cc7cu: goto label_22cc7c;
        case 0x22cc80u: goto label_22cc80;
        case 0x22cc84u: goto label_22cc84;
        case 0x22cc88u: goto label_22cc88;
        case 0x22cc8cu: goto label_22cc8c;
        case 0x22cc90u: goto label_22cc90;
        case 0x22cc94u: goto label_22cc94;
        case 0x22cc98u: goto label_22cc98;
        case 0x22cc9cu: goto label_22cc9c;
        case 0x22cca0u: goto label_22cca0;
        case 0x22cca4u: goto label_22cca4;
        case 0x22cca8u: goto label_22cca8;
        case 0x22ccacu: goto label_22ccac;
        case 0x22ccb0u: goto label_22ccb0;
        case 0x22ccb4u: goto label_22ccb4;
        case 0x22ccb8u: goto label_22ccb8;
        case 0x22ccbcu: goto label_22ccbc;
        case 0x22ccc0u: goto label_22ccc0;
        case 0x22ccc4u: goto label_22ccc4;
        case 0x22ccc8u: goto label_22ccc8;
        case 0x22ccccu: goto label_22cccc;
        case 0x22ccd0u: goto label_22ccd0;
        case 0x22ccd4u: goto label_22ccd4;
        case 0x22ccd8u: goto label_22ccd8;
        case 0x22ccdcu: goto label_22ccdc;
        case 0x22cce0u: goto label_22cce0;
        case 0x22cce4u: goto label_22cce4;
        case 0x22cce8u: goto label_22cce8;
        case 0x22ccecu: goto label_22ccec;
        case 0x22ccf0u: goto label_22ccf0;
        case 0x22ccf4u: goto label_22ccf4;
        case 0x22ccf8u: goto label_22ccf8;
        case 0x22ccfcu: goto label_22ccfc;
        case 0x22cd00u: goto label_22cd00;
        case 0x22cd04u: goto label_22cd04;
        case 0x22cd08u: goto label_22cd08;
        case 0x22cd0cu: goto label_22cd0c;
        case 0x22cd10u: goto label_22cd10;
        case 0x22cd14u: goto label_22cd14;
        case 0x22cd18u: goto label_22cd18;
        case 0x22cd1cu: goto label_22cd1c;
        case 0x22cd20u: goto label_22cd20;
        case 0x22cd24u: goto label_22cd24;
        case 0x22cd28u: goto label_22cd28;
        case 0x22cd2cu: goto label_22cd2c;
        case 0x22cd30u: goto label_22cd30;
        case 0x22cd34u: goto label_22cd34;
        case 0x22cd38u: goto label_22cd38;
        case 0x22cd3cu: goto label_22cd3c;
        case 0x22cd40u: goto label_22cd40;
        case 0x22cd44u: goto label_22cd44;
        case 0x22cd48u: goto label_22cd48;
        case 0x22cd4cu: goto label_22cd4c;
        case 0x22cd50u: goto label_22cd50;
        case 0x22cd54u: goto label_22cd54;
        case 0x22cd58u: goto label_22cd58;
        case 0x22cd5cu: goto label_22cd5c;
        case 0x22cd60u: goto label_22cd60;
        case 0x22cd64u: goto label_22cd64;
        case 0x22cd68u: goto label_22cd68;
        case 0x22cd6cu: goto label_22cd6c;
        case 0x22cd70u: goto label_22cd70;
        case 0x22cd74u: goto label_22cd74;
        case 0x22cd78u: goto label_22cd78;
        case 0x22cd7cu: goto label_22cd7c;
        default: break;
    }

    ctx->pc = 0x22cc38u;

label_22cc38:
    // 0x22cc38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22cc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_22cc3c:
    // 0x22cc3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22cc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_22cc40:
    // 0x22cc40: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x22cc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_22cc44:
    // 0x22cc44: 0x25eeb260  addiu       $t6, $t7, -0x4DA0
    ctx->pc = 0x22cc44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947424));
label_22cc48:
    // 0x22cc48: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22cc48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22cc4c:
    // 0x22cc4c: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22cc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22cc50:
    // 0x22cc50: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22cc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22cc54:
    // 0x22cc54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22cc54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22cc58:
    // 0x22cc58: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22cc5c:
    // 0x22cc5c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22cc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22cc60:
    // 0x22cc60: 0x26120138  addiu       $s2, $s0, 0x138
    ctx->pc = 0x22cc60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
label_22cc64:
    // 0x22cc64: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x22cc64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22cc68:
    // 0x22cc68: 0x8dedb260  lw          $t5, -0x4DA0($t7)
    ctx->pc = 0x22cc68u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947424)));
label_22cc6c:
    // 0x22cc6c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x22cc6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22cc70:
    // 0x22cc70: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x22cc70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22cc74:
    // 0x22cc74: 0x8c850140  lw          $a1, 0x140($a0)
    ctx->pc = 0x22cc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22cc78:
    // 0x22cc78: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x22cc78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_22cc7c:
    // 0x22cc7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22cc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22cc80:
    // 0x22cc80: 0xafac0004  sw          $t4, 0x4($sp)
    ctx->pc = 0x22cc80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 12));
label_22cc84:
    // 0x22cc84: 0xc089e34  jal         func_2278D0
label_22cc88:
    if (ctx->pc == 0x22CC88u) {
        ctx->pc = 0x22CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC84u;
        // 0x22cc88: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CC8Cu;
        goto label_22cc8c;
    }
    ctx->pc = 0x22CC84u;
    SET_GPR_U32(ctx, 31, 0x22CC8Cu);
    ctx->pc = 0x22CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC84u;
    // 0x22cc88: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22CC84u, 0x22CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC8Cu;
label_22cc8c:
    // 0x22cc8c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22cc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22cc90:
    // 0x22cc90: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22cc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22cc94:
    // 0x22cc94: 0xc08eed0  jal         func_23BB40
label_22cc98:
    if (ctx->pc == 0x22CC98u) {
        ctx->pc = 0x22CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC94u;
        // 0x22cc98: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CC9Cu;
        goto label_22cc9c;
    }
    ctx->pc = 0x22CC94u;
    SET_GPR_U32(ctx, 31, 0x22CC9Cu);
    ctx->pc = 0x22CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC94u;
    // 0x22cc98: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CC94u, 0x22CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC9Cu;
label_22cc9c:
    // 0x22cc9c: 0x8e050140  lw          $a1, 0x140($s0)
    ctx->pc = 0x22cc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22cca0:
    // 0x22cca0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22cca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22cca4:
    // 0x22cca4: 0xc089e34  jal         func_2278D0
label_22cca8:
    if (ctx->pc == 0x22CCA8u) {
        ctx->pc = 0x22CCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCA4u;
        // 0x22cca8: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CCACu;
        goto label_22ccac;
    }
    ctx->pc = 0x22CCA4u;
    SET_GPR_U32(ctx, 31, 0x22CCACu);
    ctx->pc = 0x22CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CCA4u;
    // 0x22cca8: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22CCA4u, 0x22CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCACu;
label_22ccac:
    // 0x22ccac: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22ccb0:
    // 0x22ccb0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ccb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ccb4:
    // 0x22ccb4: 0xc08eed0  jal         func_23BB40
label_22ccb8:
    if (ctx->pc == 0x22CCB8u) {
        ctx->pc = 0x22CCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCB4u;
        // 0x22ccb8: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CCBCu;
        goto label_22ccbc;
    }
    ctx->pc = 0x22CCB4u;
    SET_GPR_U32(ctx, 31, 0x22CCBCu);
    ctx->pc = 0x22CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CCB4u;
    // 0x22ccb8: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CCB4u, 0x22CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCBCu;
label_22ccbc:
    // 0x22ccbc: 0xc08f07c  jal         func_23C1F0
label_22ccc0:
    if (ctx->pc == 0x22CCC0u) {
        ctx->pc = 0x22CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCBCu;
        // 0x22ccc0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CCC4u;
        goto label_22ccc4;
    }
    ctx->pc = 0x22CCBCu;
    SET_GPR_U32(ctx, 31, 0x22CCC4u);
    ctx->pc = 0x22CCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CCBCu;
    // 0x22ccc0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x22CCBCu, 0x22CCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CCC4u;
label_22ccc4:
    // 0x22ccc4: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x22ccc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22ccc8:
    // 0x22ccc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22ccc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22cccc:
    // 0x22cccc: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x22ccccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22ccd0:
    // 0x22ccd0: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x22ccd0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_22ccd4:
    // 0x22ccd4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x22ccd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ccd8:
    // 0x22ccd8: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x22ccd8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_22ccdc:
    // 0x22ccdc: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x22ccdcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_22cce0:
    // 0x22cce0: 0x11a00024  beqz        $t5, . + 4 + (0x24 << 2)
label_22cce4:
    if (ctx->pc == 0x22CCE4u) {
        ctx->pc = 0x22CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCE0u;
        // 0x22cce4: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CCE8u;
        goto label_22cce8;
    }
    ctx->pc = 0x22CCE0u;
    {
        const bool branch_taken_0x22cce0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CCE0u;
        // 0x22cce4: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cce0) {
            ctx->pc = 0x22CD74u;
            goto label_22cd74;
        }
    }
    ctx->pc = 0x22CCE8u;
label_22cce8:
    // 0x22cce8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22cce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ccec:
    // 0x22ccec: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ccecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ccf0:
    // 0x22ccf0: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x22ccf0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_22ccf4:
    // 0x22ccf4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x22ccf4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_22ccf8:
    // 0x22ccf8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x22ccf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22ccfc:
    // 0x22ccfc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22ccfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22cd00:
    // 0x22cd00: 0x1e0f809  jalr        $t7
label_22cd04:
    if (ctx->pc == 0x22CD04u) {
        ctx->pc = 0x22CD08u;
        goto label_22cd08;
    }
    ctx->pc = 0x22CD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CD08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CD00u, 0x22CD08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CD08u;
label_22cd08:
    // 0x22cd08: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22cd08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22cd0c:
    // 0x22cd0c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22cd0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22cd10:
    // 0x22cd10: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x22cd10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
label_22cd14:
    // 0x22cd14: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22cd14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22cd18:
    // 0x22cd18: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x22cd18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_22cd1c:
    // 0x22cd1c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x22cd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_22cd20:
    // 0x22cd20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22cd20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22cd24:
    // 0x22cd24: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x22cd24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_22cd28:
    // 0x22cd28: 0xc08ef5e  jal         func_23BD78
label_22cd2c:
    if (ctx->pc == 0x22CD2Cu) {
        ctx->pc = 0x22CD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD28u;
        // 0x22cd2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CD30u;
        goto label_22cd30;
    }
    ctx->pc = 0x22CD28u;
    SET_GPR_U32(ctx, 31, 0x22CD30u);
    ctx->pc = 0x22CD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD28u;
    // 0x22cd2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22CD28u, 0x22CD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD30u;
label_22cd30:
    // 0x22cd30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22cd30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22cd34:
    // 0x22cd34: 0xc08f2b2  jal         func_23CAC8
label_22cd38:
    if (ctx->pc == 0x22CD38u) {
        ctx->pc = 0x22CD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD34u;
        // 0x22cd38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CD3Cu;
        goto label_22cd3c;
    }
    ctx->pc = 0x22CD34u;
    SET_GPR_U32(ctx, 31, 0x22CD3Cu);
    ctx->pc = 0x22CD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD34u;
    // 0x22cd38: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x22CD34u, 0x22CD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD3Cu;
label_22cd3c:
    // 0x22cd3c: 0xc08eed0  jal         func_23BB40
label_22cd40:
    if (ctx->pc == 0x22CD40u) {
        ctx->pc = 0x22CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD3Cu;
        // 0x22cd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CD44u;
        goto label_22cd44;
    }
    ctx->pc = 0x22CD3Cu;
    SET_GPR_U32(ctx, 31, 0x22CD44u);
    ctx->pc = 0x22CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD3Cu;
    // 0x22cd40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CD3Cu, 0x22CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD44u;
label_22cd44:
    // 0x22cd44: 0xc08eed0  jal         func_23BB40
label_22cd48:
    if (ctx->pc == 0x22CD48u) {
        ctx->pc = 0x22CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD44u;
        // 0x22cd48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CD4Cu;
        goto label_22cd4c;
    }
    ctx->pc = 0x22CD44u;
    SET_GPR_U32(ctx, 31, 0x22CD4Cu);
    ctx->pc = 0x22CD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD44u;
    // 0x22cd48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CD44u, 0x22CD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD4Cu;
label_22cd4c:
    // 0x22cd4c: 0xc08eed0  jal         func_23BB40
label_22cd50:
    if (ctx->pc == 0x22CD50u) {
        ctx->pc = 0x22CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD4Cu;
        // 0x22cd50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CD54u;
        goto label_22cd54;
    }
    ctx->pc = 0x22CD4Cu;
    SET_GPR_U32(ctx, 31, 0x22CD54u);
    ctx->pc = 0x22CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CD4Cu;
    // 0x22cd50: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CD4Cu, 0x22CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CD54u;
label_22cd54:
    // 0x22cd54: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22cd54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22cd58:
    // 0x22cd58: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22cd58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22cd5c:
    // 0x22cd5c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22cd5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22cd60:
    // 0x22cd60: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22cd60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22cd64:
    // 0x22cd64: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22cd64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22cd68:
    // 0x22cd68: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x22cd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22cd6c:
    // 0x22cd6c: 0x3e00008  jr          $ra
label_22cd70:
    if (ctx->pc == 0x22CD70u) {
        ctx->pc = 0x22CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD6Cu;
        // 0x22cd70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CD74u;
        goto label_22cd74;
    }
    ctx->pc = 0x22CD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD6Cu;
        // 0x22cd70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CD74u;
label_22cd74:
    // 0x22cd74: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_22cd78:
    if (ctx->pc == 0x22CD78u) {
        ctx->pc = 0x22CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD74u;
        // 0x22cd78: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CD7Cu;
        goto label_22cd7c;
    }
    ctx->pc = 0x22CD74u;
    {
        const bool branch_taken_0x22cd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CD74u;
        // 0x22cd78: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cd74) {
            ctx->pc = 0x22CD00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22cd00;
        }
    }
    ctx->pc = 0x22CD7Cu;
label_22cd7c:
    // 0x22cd7c: 0x0  nop
    ctx->pc = 0x22cd7cu;
    // NOP
    ctx->pc = 0x22cd80u;
}
