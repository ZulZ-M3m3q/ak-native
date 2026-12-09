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

// Function: sub_0016CC50
// Address: 0x16cc50 - 0x16ceb8
void sub_0016CC50_0x16cc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016CC50_0x16cc50");
#endif

    switch (ctx->pc) {
        case 0x16cc50u: goto label_16cc50;
        case 0x16cc54u: goto label_16cc54;
        case 0x16cc58u: goto label_16cc58;
        case 0x16cc5cu: goto label_16cc5c;
        case 0x16cc60u: goto label_16cc60;
        case 0x16cc64u: goto label_16cc64;
        case 0x16cc68u: goto label_16cc68;
        case 0x16cc6cu: goto label_16cc6c;
        case 0x16cc70u: goto label_16cc70;
        case 0x16cc74u: goto label_16cc74;
        case 0x16cc78u: goto label_16cc78;
        case 0x16cc7cu: goto label_16cc7c;
        case 0x16cc80u: goto label_16cc80;
        case 0x16cc84u: goto label_16cc84;
        case 0x16cc88u: goto label_16cc88;
        case 0x16cc8cu: goto label_16cc8c;
        case 0x16cc90u: goto label_16cc90;
        case 0x16cc94u: goto label_16cc94;
        case 0x16cc98u: goto label_16cc98;
        case 0x16cc9cu: goto label_16cc9c;
        case 0x16cca0u: goto label_16cca0;
        case 0x16cca4u: goto label_16cca4;
        case 0x16cca8u: goto label_16cca8;
        case 0x16ccacu: goto label_16ccac;
        case 0x16ccb0u: goto label_16ccb0;
        case 0x16ccb4u: goto label_16ccb4;
        case 0x16ccb8u: goto label_16ccb8;
        case 0x16ccbcu: goto label_16ccbc;
        case 0x16ccc0u: goto label_16ccc0;
        case 0x16ccc4u: goto label_16ccc4;
        case 0x16ccc8u: goto label_16ccc8;
        case 0x16ccccu: goto label_16cccc;
        case 0x16ccd0u: goto label_16ccd0;
        case 0x16ccd4u: goto label_16ccd4;
        case 0x16ccd8u: goto label_16ccd8;
        case 0x16ccdcu: goto label_16ccdc;
        case 0x16cce0u: goto label_16cce0;
        case 0x16cce4u: goto label_16cce4;
        case 0x16cce8u: goto label_16cce8;
        case 0x16ccecu: goto label_16ccec;
        case 0x16ccf0u: goto label_16ccf0;
        case 0x16ccf4u: goto label_16ccf4;
        case 0x16ccf8u: goto label_16ccf8;
        case 0x16ccfcu: goto label_16ccfc;
        case 0x16cd00u: goto label_16cd00;
        case 0x16cd04u: goto label_16cd04;
        case 0x16cd08u: goto label_16cd08;
        case 0x16cd0cu: goto label_16cd0c;
        case 0x16cd10u: goto label_16cd10;
        case 0x16cd14u: goto label_16cd14;
        case 0x16cd18u: goto label_16cd18;
        case 0x16cd1cu: goto label_16cd1c;
        case 0x16cd20u: goto label_16cd20;
        case 0x16cd24u: goto label_16cd24;
        case 0x16cd28u: goto label_16cd28;
        case 0x16cd2cu: goto label_16cd2c;
        case 0x16cd30u: goto label_16cd30;
        case 0x16cd34u: goto label_16cd34;
        case 0x16cd38u: goto label_16cd38;
        case 0x16cd3cu: goto label_16cd3c;
        case 0x16cd40u: goto label_16cd40;
        case 0x16cd44u: goto label_16cd44;
        case 0x16cd48u: goto label_16cd48;
        case 0x16cd4cu: goto label_16cd4c;
        case 0x16cd50u: goto label_16cd50;
        case 0x16cd54u: goto label_16cd54;
        case 0x16cd58u: goto label_16cd58;
        case 0x16cd5cu: goto label_16cd5c;
        case 0x16cd60u: goto label_16cd60;
        case 0x16cd64u: goto label_16cd64;
        case 0x16cd68u: goto label_16cd68;
        case 0x16cd6cu: goto label_16cd6c;
        case 0x16cd70u: goto label_16cd70;
        case 0x16cd74u: goto label_16cd74;
        case 0x16cd78u: goto label_16cd78;
        case 0x16cd7cu: goto label_16cd7c;
        case 0x16cd80u: goto label_16cd80;
        case 0x16cd84u: goto label_16cd84;
        case 0x16cd88u: goto label_16cd88;
        case 0x16cd8cu: goto label_16cd8c;
        case 0x16cd90u: goto label_16cd90;
        case 0x16cd94u: goto label_16cd94;
        case 0x16cd98u: goto label_16cd98;
        case 0x16cd9cu: goto label_16cd9c;
        case 0x16cda0u: goto label_16cda0;
        case 0x16cda4u: goto label_16cda4;
        case 0x16cda8u: goto label_16cda8;
        case 0x16cdacu: goto label_16cdac;
        case 0x16cdb0u: goto label_16cdb0;
        case 0x16cdb4u: goto label_16cdb4;
        case 0x16cdb8u: goto label_16cdb8;
        case 0x16cdbcu: goto label_16cdbc;
        case 0x16cdc0u: goto label_16cdc0;
        case 0x16cdc4u: goto label_16cdc4;
        case 0x16cdc8u: goto label_16cdc8;
        case 0x16cdccu: goto label_16cdcc;
        case 0x16cdd0u: goto label_16cdd0;
        case 0x16cdd4u: goto label_16cdd4;
        case 0x16cdd8u: goto label_16cdd8;
        case 0x16cddcu: goto label_16cddc;
        case 0x16cde0u: goto label_16cde0;
        case 0x16cde4u: goto label_16cde4;
        case 0x16cde8u: goto label_16cde8;
        case 0x16cdecu: goto label_16cdec;
        case 0x16cdf0u: goto label_16cdf0;
        case 0x16cdf4u: goto label_16cdf4;
        case 0x16cdf8u: goto label_16cdf8;
        case 0x16cdfcu: goto label_16cdfc;
        case 0x16ce00u: goto label_16ce00;
        case 0x16ce04u: goto label_16ce04;
        case 0x16ce08u: goto label_16ce08;
        case 0x16ce0cu: goto label_16ce0c;
        case 0x16ce10u: goto label_16ce10;
        case 0x16ce14u: goto label_16ce14;
        case 0x16ce18u: goto label_16ce18;
        case 0x16ce1cu: goto label_16ce1c;
        case 0x16ce20u: goto label_16ce20;
        case 0x16ce24u: goto label_16ce24;
        case 0x16ce28u: goto label_16ce28;
        case 0x16ce2cu: goto label_16ce2c;
        case 0x16ce30u: goto label_16ce30;
        case 0x16ce34u: goto label_16ce34;
        case 0x16ce38u: goto label_16ce38;
        case 0x16ce3cu: goto label_16ce3c;
        case 0x16ce40u: goto label_16ce40;
        case 0x16ce44u: goto label_16ce44;
        case 0x16ce48u: goto label_16ce48;
        case 0x16ce4cu: goto label_16ce4c;
        case 0x16ce50u: goto label_16ce50;
        case 0x16ce54u: goto label_16ce54;
        case 0x16ce58u: goto label_16ce58;
        case 0x16ce5cu: goto label_16ce5c;
        case 0x16ce60u: goto label_16ce60;
        case 0x16ce64u: goto label_16ce64;
        case 0x16ce68u: goto label_16ce68;
        case 0x16ce6cu: goto label_16ce6c;
        case 0x16ce70u: goto label_16ce70;
        case 0x16ce74u: goto label_16ce74;
        case 0x16ce78u: goto label_16ce78;
        case 0x16ce7cu: goto label_16ce7c;
        case 0x16ce80u: goto label_16ce80;
        case 0x16ce84u: goto label_16ce84;
        case 0x16ce88u: goto label_16ce88;
        case 0x16ce8cu: goto label_16ce8c;
        case 0x16ce90u: goto label_16ce90;
        case 0x16ce94u: goto label_16ce94;
        case 0x16ce98u: goto label_16ce98;
        case 0x16ce9cu: goto label_16ce9c;
        case 0x16cea0u: goto label_16cea0;
        case 0x16cea4u: goto label_16cea4;
        case 0x16cea8u: goto label_16cea8;
        case 0x16ceacu: goto label_16ceac;
        case 0x16ceb0u: goto label_16ceb0;
        case 0x16ceb4u: goto label_16ceb4;
        default: break;
    }

    ctx->pc = 0x16cc50u;

label_16cc50:
    // 0x16cc50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16cc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16cc54:
    // 0x16cc54: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16cc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_16cc58:
    // 0x16cc58: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16cc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_16cc5c:
    // 0x16cc5c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16cc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_16cc60:
    // 0x16cc60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16cc60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16cc64:
    // 0x16cc64: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x16cc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_16cc68:
    // 0x16cc68: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x16cc68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16cc6c:
    // 0x16cc6c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16cc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_16cc70:
    // 0x16cc70: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x16cc70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16cc74:
    // 0x16cc74: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x16cc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_16cc78:
    // 0x16cc78: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x16cc78u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16cc7c:
    // 0x16cc7c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16cc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_16cc80:
    // 0x16cc80: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x16cc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
label_16cc84:
    // 0x16cc84: 0xc05aed8  jal         func_16BB60
label_16cc88:
    if (ctx->pc == 0x16CC88u) {
        ctx->pc = 0x16CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC84u;
        // 0x16cc88: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CC8Cu;
        goto label_16cc8c;
    }
    ctx->pc = 0x16CC84u;
    SET_GPR_U32(ctx, 31, 0x16CC8Cu);
    ctx->pc = 0x16CC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CC84u;
    // 0x16cc88: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x16CC84u, 0x16CC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CC8Cu;
label_16cc8c:
    // 0x16cc8c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_16cc90:
    if (ctx->pc == 0x16CC90u) {
        ctx->pc = 0x16CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC8Cu;
        // 0x16cc90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CC94u;
        goto label_16cc94;
    }
    ctx->pc = 0x16CC8Cu;
    {
        const bool branch_taken_0x16cc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CC8Cu;
        // 0x16cc90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cc8c) {
            ctx->pc = 0x16CCE8u;
            goto label_16cce8;
        }
    }
    ctx->pc = 0x16CC94u;
label_16cc94:
    // 0x16cc94: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16cc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16cc98:
    // 0x16cc98: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16cc98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16cc9c:
    // 0x16cc9c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16cc9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16cca0:
    // 0x16cca0: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_16cca4:
    if (ctx->pc == 0x16CCA4u) {
        ctx->pc = 0x16CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCA0u;
        // 0x16cca4: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CCA8u;
        goto label_16cca8;
    }
    ctx->pc = 0x16CCA0u;
    {
        const bool branch_taken_0x16cca0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCA0u;
        // 0x16cca4: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cca0) {
            ctx->pc = 0x16CD84u;
            goto label_16cd84;
        }
    }
    ctx->pc = 0x16CCA8u;
label_16cca8:
    // 0x16cca8: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x16cca8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16ccac:
    // 0x16ccac: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x16ccacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_16ccb0:
    // 0x16ccb0: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x16ccb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
label_16ccb4:
    // 0x16ccb4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16ccb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16ccb8:
    // 0x16ccb8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x16ccb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_16ccbc:
    // 0x16ccbc: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x16ccbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_16ccc0:
    // 0x16ccc0: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16ccc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16ccc4:
    // 0x16ccc4: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16ccc4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16ccc8:
    // 0x16ccc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x16ccc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16cccc:
    // 0x16cccc: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x16ccccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_16ccd0:
    // 0x16ccd0: 0x1c0f809  jalr        $t6
label_16ccd4:
    if (ctx->pc == 0x16CCD4u) {
        ctx->pc = 0x16CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCD0u;
        // 0x16ccd4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CCD8u;
        goto label_16ccd8;
    }
    ctx->pc = 0x16CCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16CCD8u);
        ctx->pc = 0x16CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCD0u;
        // 0x16ccd4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CCD0u, 0x16CCD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CCD8u;
label_16ccd8:
    // 0x16ccd8: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_16ccdc:
    if (ctx->pc == 0x16CCDCu) {
        ctx->pc = 0x16CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCD8u;
        // 0x16ccdc: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CCE0u;
        goto label_16cce0;
    }
    ctx->pc = 0x16CCD8u;
    {
        const bool branch_taken_0x16ccd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ccd8) {
            ctx->pc = 0x16CCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CCD8u;
            // 0x16ccdc: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CCECu;
            goto label_16ccec;
        }
    }
    ctx->pc = 0x16CCE0u;
label_16cce0:
    // 0x16cce0: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
label_16cce4:
    if (ctx->pc == 0x16CCE4u) {
        ctx->pc = 0x16CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCE0u;
        // 0x16cce4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CCE8u;
        goto label_16cce8;
    }
    ctx->pc = 0x16CCE0u;
    {
        const bool branch_taken_0x16cce0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCE0u;
        // 0x16cce4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cce0) {
            ctx->pc = 0x16CD58u;
            goto label_16cd58;
        }
    }
    ctx->pc = 0x16CCE8u;
label_16cce8:
    // 0x16cce8: 0x8e3000dc  lw          $s0, 0xDC($s1)
    ctx->pc = 0x16cce8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16ccec:
    // 0x16ccec: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x16ccecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_16ccf0:
    // 0x16ccf0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16ccf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16ccf4:
    // 0x16ccf4: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x16ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16ccf8:
    // 0x16ccf8: 0x40f809  jalr        $v0
label_16ccfc:
    if (ctx->pc == 0x16CCFCu) {
        ctx->pc = 0x16CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCF8u;
        // 0x16ccfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CD00u;
        goto label_16cd00;
    }
    ctx->pc = 0x16CCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16CD00u);
        ctx->pc = 0x16CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CCF8u;
        // 0x16ccfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CCF8u, 0x16CD00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CD00u;
label_16cd00:
    // 0x16cd00: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_16cd04:
    if (ctx->pc == 0x16CD04u) {
        ctx->pc = 0x16CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD00u;
        // 0x16cd04: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CD08u;
        goto label_16cd08;
    }
    ctx->pc = 0x16CD00u;
    {
        const bool branch_taken_0x16cd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD00u;
        // 0x16cd04: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cd00) {
            ctx->pc = 0x16CD7Cu;
            goto label_16cd7c;
        }
    }
    ctx->pc = 0x16CD08u;
label_16cd08:
    // 0x16cd08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16cd08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16cd0c:
    // 0x16cd0c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x16cd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_16cd10:
    // 0x16cd10: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x16cd10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16cd14:
    // 0x16cd14: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x16cd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_16cd18:
    // 0x16cd18: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16cd18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16cd1c:
    // 0x16cd1c: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x16cd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
label_16cd20:
    // 0x16cd20: 0x25ef6800  addiu       $t7, $t7, 0x6800
    ctx->pc = 0x16cd20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26624));
label_16cd24:
    // 0x16cd24: 0xa0530008  sb          $s3, 0x8($v0)
    ctx->pc = 0x16cd24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 19));
label_16cd28:
    // 0x16cd28: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x16cd28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_16cd2c:
    // 0x16cd2c: 0x924e0000  lbu         $t6, 0x0($s2)
    ctx->pc = 0x16cd2cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_16cd30:
    // 0x16cd30: 0xa04e0009  sb          $t6, 0x9($v0)
    ctx->pc = 0x16cd30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 14));
label_16cd34:
    // 0x16cd34: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x16cd34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_16cd38:
    // 0x16cd38: 0xac4f000c  sw          $t7, 0xC($v0)
    ctx->pc = 0x16cd38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 15));
label_16cd3c:
    // 0x16cd3c: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x16cd3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_16cd40:
    // 0x16cd40: 0xac4e0010  sw          $t6, 0x10($v0)
    ctx->pc = 0x16cd40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 14));
label_16cd44:
    // 0x16cd44: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16cd44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16cd48:
    // 0x16cd48: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16cd48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16cd4c:
    // 0x16cd4c: 0x1e0f809  jalr        $t7
label_16cd50:
    if (ctx->pc == 0x16CD50u) {
        ctx->pc = 0x16CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD4Cu;
        // 0x16cd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CD54u;
        goto label_16cd54;
    }
    ctx->pc = 0x16CD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16CD54u);
        ctx->pc = 0x16CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD4Cu;
        // 0x16cd50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CD4Cu, 0x16CD54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CD54u;
label_16cd54:
    // 0x16cd54: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16cd54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16cd58:
    // 0x16cd58: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16cd58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16cd5c:
    // 0x16cd5c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16cd5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16cd60:
    // 0x16cd60: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16cd60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16cd64:
    // 0x16cd64: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16cd64u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16cd68:
    // 0x16cd68: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16cd68u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16cd6c:
    // 0x16cd6c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x16cd6cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16cd70:
    // 0x16cd70: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16cd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16cd74:
    // 0x16cd74: 0x3e00008  jr          $ra
label_16cd78:
    if (ctx->pc == 0x16CD78u) {
        ctx->pc = 0x16CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD74u;
        // 0x16cd78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CD7Cu;
        goto label_16cd7c;
    }
    ctx->pc = 0x16CD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD74u;
        // 0x16cd78: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CD7Cu;
label_16cd7c:
    // 0x16cd7c: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_16cd80:
    if (ctx->pc == 0x16CD80u) {
        ctx->pc = 0x16CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD7Cu;
        // 0x16cd80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CD84u;
        goto label_16cd84;
    }
    ctx->pc = 0x16CD7Cu;
    {
        const bool branch_taken_0x16cd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD7Cu;
        // 0x16cd80: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cd7c) {
            ctx->pc = 0x16CD44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cd44;
        }
    }
    ctx->pc = 0x16CD84u;
label_16cd84:
    // 0x16cd84: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_16cd88:
    if (ctx->pc == 0x16CD88u) {
        ctx->pc = 0x16CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD84u;
        // 0x16cd88: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CD8Cu;
        goto label_16cd8c;
    }
    ctx->pc = 0x16CD84u;
    {
        const bool branch_taken_0x16cd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CD84u;
        // 0x16cd88: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cd84) {
            ctx->pc = 0x16CCC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ccc4;
        }
    }
    ctx->pc = 0x16CD8Cu;
label_16cd8c:
    // 0x16cd8c: 0x0  nop
    ctx->pc = 0x16cd8cu;
    // NOP
label_16cd90:
    // 0x16cd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16cd94:
    // 0x16cd94: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x16cd94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_16cd98:
    // 0x16cd98: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16cd98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16cd9c:
    // 0x16cd9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16cda0:
    // 0x16cda0: 0x25ef6930  addiu       $t7, $t7, 0x6930
    ctx->pc = 0x16cda0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26928));
label_16cda4:
    // 0x16cda4: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x16cda4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
label_16cda8:
    // 0x16cda8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x16cda8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_16cdac:
    // 0x16cdac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16cdacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16cdb0:
    // 0x16cdb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16cdb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16cdb4:
    // 0x16cdb4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x16cdb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16cdb8:
    // 0x16cdb8: 0xae270014  sw          $a3, 0x14($s1)
    ctx->pc = 0x16cdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 7));
label_16cdbc:
    // 0x16cdbc: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x16cdbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_16cdc0:
    // 0x16cdc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16cdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16cdc4:
    // 0x16cdc4: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x16cdc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_16cdc8:
    // 0x16cdc8: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x16cdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_16cdcc:
    // 0x16cdcc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x16cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_16cdd0:
    // 0x16cdd0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x16cdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_16cdd4:
    // 0x16cdd4: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x16cdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_16cdd8:
    // 0x16cdd8: 0xc05d104  jal         func_174410
label_16cddc:
    if (ctx->pc == 0x16CDDCu) {
        ctx->pc = 0x16CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CDD8u;
        // 0x16cddc: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CDE0u;
        goto label_16cde0;
    }
    ctx->pc = 0x16CDD8u;
    SET_GPR_U32(ctx, 31, 0x16CDE0u);
    ctx->pc = 0x16CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CDD8u;
    // 0x16cddc: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174410u, 0x16CDD8u, 0x16CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CDE0u;
label_16cde0:
    // 0x16cde0: 0x3c0c002c  lui         $t4, 0x2C
    ctx->pc = 0x16cde0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)44 << 16));
label_16cde4:
    // 0x16cde4: 0x262d0040  addiu       $t5, $s1, 0x40
    ctx->pc = 0x16cde4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
label_16cde8:
    // 0x16cde8: 0x798f31f0  lq          $t7, 0x31F0($t4)
    ctx->pc = 0x16cde8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 12784)));
label_16cdec:
    // 0x16cdec: 0x3c0a002c  lui         $t2, 0x2C
    ctx->pc = 0x16cdecu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)44 << 16));
label_16cdf0:
    // 0x16cdf0: 0x25493230  addiu       $t1, $t2, 0x3230
    ctx->pc = 0x16cdf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 10), 12848));
label_16cdf4:
    // 0x16cdf4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x16cdf4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16cdf8:
    // 0x16cdf8: 0x7daf0010  sq          $t7, 0x10($t5)
    ctx->pc = 0x16cdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), GPR_VEC(ctx, 15));
label_16cdfc:
    // 0x16cdfc: 0x258c31f0  addiu       $t4, $t4, 0x31F0
    ctx->pc = 0x16cdfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12784));
label_16ce00:
    // 0x16ce00: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x16ce00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16ce04:
    // 0x16ce04: 0x26270180  addiu       $a3, $s1, 0x180
    ctx->pc = 0x16ce04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 384));
label_16ce08:
    // 0x16ce08: 0x798e0010  lq          $t6, 0x10($t4)
    ctx->pc = 0x16ce08u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 12), 16)));
label_16ce0c:
    // 0x16ce0c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x16ce0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_16ce10:
    // 0x16ce10: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x16ce10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16ce14:
    // 0x16ce14: 0x7dae0020  sq          $t6, 0x20($t5)
    ctx->pc = 0x16ce14u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), GPR_VEC(ctx, 14));
label_16ce18:
    // 0x16ce18: 0x798f0020  lq          $t7, 0x20($t4)
    ctx->pc = 0x16ce18u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 12), 32)));
label_16ce1c:
    // 0x16ce1c: 0x7daf0030  sq          $t7, 0x30($t5)
    ctx->pc = 0x16ce1cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), GPR_VEC(ctx, 15));
label_16ce20:
    // 0x16ce20: 0x798e0030  lq          $t6, 0x30($t4)
    ctx->pc = 0x16ce20u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 12), 48)));
label_16ce24:
    // 0x16ce24: 0x7dae0040  sq          $t6, 0x40($t5)
    ctx->pc = 0x16ce24u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), GPR_VEC(ctx, 14));
label_16ce28:
    // 0x16ce28: 0x794f3230  lq          $t7, 0x3230($t2)
    ctx->pc = 0x16ce28u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 10), 12848)));
label_16ce2c:
    // 0x16ce2c: 0x7daf0060  sq          $t7, 0x60($t5)
    ctx->pc = 0x16ce2cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 96), GPR_VEC(ctx, 15));
label_16ce30:
    // 0x16ce30: 0x792e0010  lq          $t6, 0x10($t1)
    ctx->pc = 0x16ce30u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 9), 16)));
label_16ce34:
    // 0x16ce34: 0xada00080  sw          $zero, 0x80($t5)
    ctx->pc = 0x16ce34u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 128), GPR_U32(ctx, 0));
label_16ce38:
    // 0x16ce38: 0x7dae0070  sq          $t6, 0x70($t5)
    ctx->pc = 0x16ce38u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 112), GPR_VEC(ctx, 14));
label_16ce3c:
    // 0x16ce3c: 0xae3000d0  sw          $s0, 0xD0($s1)
    ctx->pc = 0x16ce3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 16));
label_16ce40:
    // 0x16ce40: 0xa22800d7  sb          $t0, 0xD7($s1)
    ctx->pc = 0x16ce40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 215), (uint8_t)GPR_U32(ctx, 8));
label_16ce44:
    // 0x16ce44: 0xae2b00e4  sw          $t3, 0xE4($s1)
    ctx->pc = 0x16ce44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 228), GPR_U32(ctx, 11));
label_16ce48:
    // 0x16ce48: 0xae2c0100  sw          $t4, 0x100($s1)
    ctx->pc = 0x16ce48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 12));
label_16ce4c:
    // 0x16ce4c: 0xa22000d4  sb          $zero, 0xD4($s1)
    ctx->pc = 0x16ce4cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 212), (uint8_t)GPR_U32(ctx, 0));
label_16ce50:
    // 0x16ce50: 0xa22800d5  sb          $t0, 0xD5($s1)
    ctx->pc = 0x16ce50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 213), (uint8_t)GPR_U32(ctx, 8));
label_16ce54:
    // 0x16ce54: 0xa22000d6  sb          $zero, 0xD6($s1)
    ctx->pc = 0x16ce54u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 214), (uint8_t)GPR_U32(ctx, 0));
label_16ce58:
    // 0x16ce58: 0xae2b00d8  sw          $t3, 0xD8($s1)
    ctx->pc = 0x16ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 11));
label_16ce5c:
    // 0x16ce5c: 0xae2b00dc  sw          $t3, 0xDC($s1)
    ctx->pc = 0x16ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 11));
label_16ce60:
    // 0x16ce60: 0xae2b00e0  sw          $t3, 0xE0($s1)
    ctx->pc = 0x16ce60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 11));
label_16ce64:
    // 0x16ce64: 0xae2000e8  sw          $zero, 0xE8($s1)
    ctx->pc = 0x16ce64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
label_16ce68:
    // 0x16ce68: 0xae2000ec  sw          $zero, 0xEC($s1)
    ctx->pc = 0x16ce68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 236), GPR_U32(ctx, 0));
label_16ce6c:
    // 0x16ce6c: 0xae2000f0  sw          $zero, 0xF0($s1)
    ctx->pc = 0x16ce6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 0));
label_16ce70:
    // 0x16ce70: 0xae2000f4  sw          $zero, 0xF4($s1)
    ctx->pc = 0x16ce70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 244), GPR_U32(ctx, 0));
label_16ce74:
    // 0x16ce74: 0xae200170  sw          $zero, 0x170($s1)
    ctx->pc = 0x16ce74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 368), GPR_U32(ctx, 0));
label_16ce78:
    // 0x16ce78: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x16ce78u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
label_16ce7c:
    // 0x16ce7c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x16ce7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_16ce80:
    // 0x16ce80: 0xace50004  sw          $a1, 0x4($a3)
    ctx->pc = 0x16ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 5));
label_16ce84:
    // 0x16ce84: 0x0  nop
    ctx->pc = 0x16ce84u;
    // NOP
label_16ce88:
    // 0x16ce88: 0x0  nop
    ctx->pc = 0x16ce88u;
    // NOP
label_16ce8c:
    // 0x16ce8c: 0x14c5fffa  bne         $a2, $a1, . + 4 + (-0x6 << 2)
label_16ce90:
    if (ctx->pc == 0x16CE90u) {
        ctx->pc = 0x16CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CE8Cu;
        // 0x16ce90: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CE94u;
        goto label_16ce94;
    }
    ctx->pc = 0x16CE8Cu;
    {
        const bool branch_taken_0x16ce8c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x16CE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CE8Cu;
        // 0x16ce90: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ce8c) {
            ctx->pc = 0x16CE78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ce78;
        }
    }
    ctx->pc = 0x16CE94u;
label_16ce94:
    // 0x16ce94: 0xa22001b4  sb          $zero, 0x1B4($s1)
    ctx->pc = 0x16ce94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 436), (uint8_t)GPR_U32(ctx, 0));
label_16ce98:
    // 0x16ce98: 0xae2001a8  sw          $zero, 0x1A8($s1)
    ctx->pc = 0x16ce98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 424), GPR_U32(ctx, 0));
label_16ce9c:
    // 0x16ce9c: 0xae2001ac  sw          $zero, 0x1AC($s1)
    ctx->pc = 0x16ce9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 428), GPR_U32(ctx, 0));
label_16cea0:
    // 0x16cea0: 0xae2001b0  sw          $zero, 0x1B0($s1)
    ctx->pc = 0x16cea0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 432), GPR_U32(ctx, 0));
label_16cea4:
    // 0x16cea4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16cea4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16cea8:
    // 0x16cea8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16cea8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16ceac:
    // 0x16ceac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16ceacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16ceb0:
    // 0x16ceb0: 0x3e00008  jr          $ra
label_16ceb4:
    if (ctx->pc == 0x16CEB4u) {
        ctx->pc = 0x16CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CEB0u;
        // 0x16ceb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CEB8u;
        goto label_fallthrough_0x16ceb0;
    }
    ctx->pc = 0x16CEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CEB0u;
        // 0x16ceb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16ceb0:
    ctx->pc = 0x16CEB8u;
}
