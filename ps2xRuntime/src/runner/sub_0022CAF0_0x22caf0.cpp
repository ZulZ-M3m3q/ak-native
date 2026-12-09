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

// Function: sub_0022CAF0
// Address: 0x22caf0 - 0x22cc38
void sub_0022CAF0_0x22caf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CAF0_0x22caf0");
#endif

    switch (ctx->pc) {
        case 0x22caf0u: goto label_22caf0;
        case 0x22caf4u: goto label_22caf4;
        case 0x22caf8u: goto label_22caf8;
        case 0x22cafcu: goto label_22cafc;
        case 0x22cb00u: goto label_22cb00;
        case 0x22cb04u: goto label_22cb04;
        case 0x22cb08u: goto label_22cb08;
        case 0x22cb0cu: goto label_22cb0c;
        case 0x22cb10u: goto label_22cb10;
        case 0x22cb14u: goto label_22cb14;
        case 0x22cb18u: goto label_22cb18;
        case 0x22cb1cu: goto label_22cb1c;
        case 0x22cb20u: goto label_22cb20;
        case 0x22cb24u: goto label_22cb24;
        case 0x22cb28u: goto label_22cb28;
        case 0x22cb2cu: goto label_22cb2c;
        case 0x22cb30u: goto label_22cb30;
        case 0x22cb34u: goto label_22cb34;
        case 0x22cb38u: goto label_22cb38;
        case 0x22cb3cu: goto label_22cb3c;
        case 0x22cb40u: goto label_22cb40;
        case 0x22cb44u: goto label_22cb44;
        case 0x22cb48u: goto label_22cb48;
        case 0x22cb4cu: goto label_22cb4c;
        case 0x22cb50u: goto label_22cb50;
        case 0x22cb54u: goto label_22cb54;
        case 0x22cb58u: goto label_22cb58;
        case 0x22cb5cu: goto label_22cb5c;
        case 0x22cb60u: goto label_22cb60;
        case 0x22cb64u: goto label_22cb64;
        case 0x22cb68u: goto label_22cb68;
        case 0x22cb6cu: goto label_22cb6c;
        case 0x22cb70u: goto label_22cb70;
        case 0x22cb74u: goto label_22cb74;
        case 0x22cb78u: goto label_22cb78;
        case 0x22cb7cu: goto label_22cb7c;
        case 0x22cb80u: goto label_22cb80;
        case 0x22cb84u: goto label_22cb84;
        case 0x22cb88u: goto label_22cb88;
        case 0x22cb8cu: goto label_22cb8c;
        case 0x22cb90u: goto label_22cb90;
        case 0x22cb94u: goto label_22cb94;
        case 0x22cb98u: goto label_22cb98;
        case 0x22cb9cu: goto label_22cb9c;
        case 0x22cba0u: goto label_22cba0;
        case 0x22cba4u: goto label_22cba4;
        case 0x22cba8u: goto label_22cba8;
        case 0x22cbacu: goto label_22cbac;
        case 0x22cbb0u: goto label_22cbb0;
        case 0x22cbb4u: goto label_22cbb4;
        case 0x22cbb8u: goto label_22cbb8;
        case 0x22cbbcu: goto label_22cbbc;
        case 0x22cbc0u: goto label_22cbc0;
        case 0x22cbc4u: goto label_22cbc4;
        case 0x22cbc8u: goto label_22cbc8;
        case 0x22cbccu: goto label_22cbcc;
        case 0x22cbd0u: goto label_22cbd0;
        case 0x22cbd4u: goto label_22cbd4;
        case 0x22cbd8u: goto label_22cbd8;
        case 0x22cbdcu: goto label_22cbdc;
        case 0x22cbe0u: goto label_22cbe0;
        case 0x22cbe4u: goto label_22cbe4;
        case 0x22cbe8u: goto label_22cbe8;
        case 0x22cbecu: goto label_22cbec;
        case 0x22cbf0u: goto label_22cbf0;
        case 0x22cbf4u: goto label_22cbf4;
        case 0x22cbf8u: goto label_22cbf8;
        case 0x22cbfcu: goto label_22cbfc;
        case 0x22cc00u: goto label_22cc00;
        case 0x22cc04u: goto label_22cc04;
        case 0x22cc08u: goto label_22cc08;
        case 0x22cc0cu: goto label_22cc0c;
        case 0x22cc10u: goto label_22cc10;
        case 0x22cc14u: goto label_22cc14;
        case 0x22cc18u: goto label_22cc18;
        case 0x22cc1cu: goto label_22cc1c;
        case 0x22cc20u: goto label_22cc20;
        case 0x22cc24u: goto label_22cc24;
        case 0x22cc28u: goto label_22cc28;
        case 0x22cc2cu: goto label_22cc2c;
        case 0x22cc30u: goto label_22cc30;
        case 0x22cc34u: goto label_22cc34;
        default: break;
    }

    ctx->pc = 0x22caf0u;

label_22caf0:
    // 0x22caf0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22caf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_22caf4:
    // 0x22caf4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x22caf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_22caf8:
    // 0x22caf8: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x22caf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_22cafc:
    // 0x22cafc: 0x25eeb258  addiu       $t6, $t7, -0x4DA8
    ctx->pc = 0x22cafcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947416));
label_22cb00:
    // 0x22cb00: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22cb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22cb04:
    // 0x22cb04: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22cb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22cb08:
    // 0x22cb08: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22cb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22cb0c:
    // 0x22cb0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22cb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22cb10:
    // 0x22cb10: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22cb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22cb14:
    // 0x22cb14: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22cb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22cb18:
    // 0x22cb18: 0x26120138  addiu       $s2, $s0, 0x138
    ctx->pc = 0x22cb18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
label_22cb1c:
    // 0x22cb1c: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x22cb1cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22cb20:
    // 0x22cb20: 0x8dedb258  lw          $t5, -0x4DA8($t7)
    ctx->pc = 0x22cb20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947416)));
label_22cb24:
    // 0x22cb24: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x22cb24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22cb28:
    // 0x22cb28: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x22cb28u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22cb2c:
    // 0x22cb2c: 0x8c850140  lw          $a1, 0x140($a0)
    ctx->pc = 0x22cb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22cb30:
    // 0x22cb30: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x22cb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_22cb34:
    // 0x22cb34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22cb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22cb38:
    // 0x22cb38: 0xafac0004  sw          $t4, 0x4($sp)
    ctx->pc = 0x22cb38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 12));
label_22cb3c:
    // 0x22cb3c: 0xc089e34  jal         func_2278D0
label_22cb40:
    if (ctx->pc == 0x22CB40u) {
        ctx->pc = 0x22CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB3Cu;
        // 0x22cb40: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CB44u;
        goto label_22cb44;
    }
    ctx->pc = 0x22CB3Cu;
    SET_GPR_U32(ctx, 31, 0x22CB44u);
    ctx->pc = 0x22CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB3Cu;
    // 0x22cb40: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22CB3Cu, 0x22CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB44u;
label_22cb44:
    // 0x22cb44: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22cb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22cb48:
    // 0x22cb48: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22cb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22cb4c:
    // 0x22cb4c: 0xc08eed0  jal         func_23BB40
label_22cb50:
    if (ctx->pc == 0x22CB50u) {
        ctx->pc = 0x22CB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB4Cu;
        // 0x22cb50: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CB54u;
        goto label_22cb54;
    }
    ctx->pc = 0x22CB4Cu;
    SET_GPR_U32(ctx, 31, 0x22CB54u);
    ctx->pc = 0x22CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB4Cu;
    // 0x22cb50: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CB4Cu, 0x22CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB54u;
label_22cb54:
    // 0x22cb54: 0x8e050140  lw          $a1, 0x140($s0)
    ctx->pc = 0x22cb54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22cb58:
    // 0x22cb58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22cb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22cb5c:
    // 0x22cb5c: 0xc089e34  jal         func_2278D0
label_22cb60:
    if (ctx->pc == 0x22CB60u) {
        ctx->pc = 0x22CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB5Cu;
        // 0x22cb60: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CB64u;
        goto label_22cb64;
    }
    ctx->pc = 0x22CB5Cu;
    SET_GPR_U32(ctx, 31, 0x22CB64u);
    ctx->pc = 0x22CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB5Cu;
    // 0x22cb60: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22CB5Cu, 0x22CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB64u;
label_22cb64:
    // 0x22cb64: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22cb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22cb68:
    // 0x22cb68: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22cb68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22cb6c:
    // 0x22cb6c: 0xc08eed0  jal         func_23BB40
label_22cb70:
    if (ctx->pc == 0x22CB70u) {
        ctx->pc = 0x22CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB6Cu;
        // 0x22cb70: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CB74u;
        goto label_22cb74;
    }
    ctx->pc = 0x22CB6Cu;
    SET_GPR_U32(ctx, 31, 0x22CB74u);
    ctx->pc = 0x22CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB6Cu;
    // 0x22cb70: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CB6Cu, 0x22CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB74u;
label_22cb74:
    // 0x22cb74: 0xc08f07c  jal         func_23C1F0
label_22cb78:
    if (ctx->pc == 0x22CB78u) {
        ctx->pc = 0x22CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB74u;
        // 0x22cb78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CB7Cu;
        goto label_22cb7c;
    }
    ctx->pc = 0x22CB74u;
    SET_GPR_U32(ctx, 31, 0x22CB7Cu);
    ctx->pc = 0x22CB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CB74u;
    // 0x22cb78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x22CB74u, 0x22CB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CB7Cu;
label_22cb7c:
    // 0x22cb7c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x22cb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22cb80:
    // 0x22cb80: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22cb80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22cb84:
    // 0x22cb84: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x22cb84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22cb88:
    // 0x22cb88: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x22cb88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_22cb8c:
    // 0x22cb8c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x22cb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22cb90:
    // 0x22cb90: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x22cb90u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_22cb94:
    // 0x22cb94: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x22cb94u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_22cb98:
    // 0x22cb98: 0x11a00024  beqz        $t5, . + 4 + (0x24 << 2)
label_22cb9c:
    if (ctx->pc == 0x22CB9Cu) {
        ctx->pc = 0x22CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB98u;
        // 0x22cb9c: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CBA0u;
        goto label_22cba0;
    }
    ctx->pc = 0x22CB98u;
    {
        const bool branch_taken_0x22cb98 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CB98u;
        // 0x22cb9c: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cb98) {
            ctx->pc = 0x22CC2Cu;
            goto label_22cc2c;
        }
    }
    ctx->pc = 0x22CBA0u;
label_22cba0:
    // 0x22cba0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22cba0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22cba4:
    // 0x22cba4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cba8:
    // 0x22cba8: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x22cba8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_22cbac:
    // 0x22cbac: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x22cbacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_22cbb0:
    // 0x22cbb0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x22cbb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_22cbb4:
    // 0x22cbb4: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22cbb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22cbb8:
    // 0x22cbb8: 0x1e0f809  jalr        $t7
label_22cbbc:
    if (ctx->pc == 0x22CBBCu) {
        ctx->pc = 0x22CBC0u;
        goto label_22cbc0;
    }
    ctx->pc = 0x22CBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CBC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CBB8u, 0x22CBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CBC0u;
label_22cbc0:
    // 0x22cbc0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22cbc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22cbc4:
    // 0x22cbc4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22cbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22cbc8:
    // 0x22cbc8: 0xa222000c  sb          $v0, 0xC($s1)
    ctx->pc = 0x22cbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
label_22cbcc:
    // 0x22cbcc: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22cbccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22cbd0:
    // 0x22cbd0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x22cbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_22cbd4:
    // 0x22cbd4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x22cbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_22cbd8:
    // 0x22cbd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22cbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22cbdc:
    // 0x22cbdc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x22cbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_22cbe0:
    // 0x22cbe0: 0xc08ef5e  jal         func_23BD78
label_22cbe4:
    if (ctx->pc == 0x22CBE4u) {
        ctx->pc = 0x22CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBE0u;
        // 0x22cbe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CBE8u;
        goto label_22cbe8;
    }
    ctx->pc = 0x22CBE0u;
    SET_GPR_U32(ctx, 31, 0x22CBE8u);
    ctx->pc = 0x22CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CBE0u;
    // 0x22cbe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22CBE0u, 0x22CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBE8u;
label_22cbe8:
    // 0x22cbe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22cbe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22cbec:
    // 0x22cbec: 0xc08f2b2  jal         func_23CAC8
label_22cbf0:
    if (ctx->pc == 0x22CBF0u) {
        ctx->pc = 0x22CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBECu;
        // 0x22cbf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CBF4u;
        goto label_22cbf4;
    }
    ctx->pc = 0x22CBECu;
    SET_GPR_U32(ctx, 31, 0x22CBF4u);
    ctx->pc = 0x22CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CBECu;
    // 0x22cbf0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x22CBECu, 0x22CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBF4u;
label_22cbf4:
    // 0x22cbf4: 0xc08eed0  jal         func_23BB40
label_22cbf8:
    if (ctx->pc == 0x22CBF8u) {
        ctx->pc = 0x22CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBF4u;
        // 0x22cbf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CBFCu;
        goto label_22cbfc;
    }
    ctx->pc = 0x22CBF4u;
    SET_GPR_U32(ctx, 31, 0x22CBFCu);
    ctx->pc = 0x22CBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CBF4u;
    // 0x22cbf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CBF4u, 0x22CBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CBFCu;
label_22cbfc:
    // 0x22cbfc: 0xc08eed0  jal         func_23BB40
label_22cc00:
    if (ctx->pc == 0x22CC00u) {
        ctx->pc = 0x22CC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CBFCu;
        // 0x22cc00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CC04u;
        goto label_22cc04;
    }
    ctx->pc = 0x22CBFCu;
    SET_GPR_U32(ctx, 31, 0x22CC04u);
    ctx->pc = 0x22CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CBFCu;
    // 0x22cc00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CBFCu, 0x22CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC04u;
label_22cc04:
    // 0x22cc04: 0xc08eed0  jal         func_23BB40
label_22cc08:
    if (ctx->pc == 0x22CC08u) {
        ctx->pc = 0x22CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC04u;
        // 0x22cc08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CC0Cu;
        goto label_22cc0c;
    }
    ctx->pc = 0x22CC04u;
    SET_GPR_U32(ctx, 31, 0x22CC0Cu);
    ctx->pc = 0x22CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CC04u;
    // 0x22cc08: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CC04u, 0x22CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CC0Cu;
label_22cc0c:
    // 0x22cc0c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22cc0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22cc10:
    // 0x22cc10: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22cc10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22cc14:
    // 0x22cc14: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22cc14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22cc18:
    // 0x22cc18: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22cc18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22cc1c:
    // 0x22cc1c: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22cc1cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22cc20:
    // 0x22cc20: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x22cc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22cc24:
    // 0x22cc24: 0x3e00008  jr          $ra
label_22cc28:
    if (ctx->pc == 0x22CC28u) {
        ctx->pc = 0x22CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC24u;
        // 0x22cc28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CC2Cu;
        goto label_22cc2c;
    }
    ctx->pc = 0x22CC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC24u;
        // 0x22cc28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CC2Cu;
label_22cc2c:
    // 0x22cc2c: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_22cc30:
    if (ctx->pc == 0x22CC30u) {
        ctx->pc = 0x22CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC2Cu;
        // 0x22cc30: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CC34u;
        goto label_22cc34;
    }
    ctx->pc = 0x22CC2Cu;
    {
        const bool branch_taken_0x22cc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CC2Cu;
        // 0x22cc30: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cc2c) {
            ctx->pc = 0x22CBB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22cbb8;
        }
    }
    ctx->pc = 0x22CC34u;
label_22cc34:
    // 0x22cc34: 0x0  nop
    ctx->pc = 0x22cc34u;
    // NOP
    ctx->pc = 0x22cc38u;
}
