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

// Function: sub_0022DD80
// Address: 0x22dd80 - 0x22df38
void sub_0022DD80_0x22dd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DD80_0x22dd80");
#endif

    switch (ctx->pc) {
        case 0x22dd80u: goto label_22dd80;
        case 0x22dd84u: goto label_22dd84;
        case 0x22dd88u: goto label_22dd88;
        case 0x22dd8cu: goto label_22dd8c;
        case 0x22dd90u: goto label_22dd90;
        case 0x22dd94u: goto label_22dd94;
        case 0x22dd98u: goto label_22dd98;
        case 0x22dd9cu: goto label_22dd9c;
        case 0x22dda0u: goto label_22dda0;
        case 0x22dda4u: goto label_22dda4;
        case 0x22dda8u: goto label_22dda8;
        case 0x22ddacu: goto label_22ddac;
        case 0x22ddb0u: goto label_22ddb0;
        case 0x22ddb4u: goto label_22ddb4;
        case 0x22ddb8u: goto label_22ddb8;
        case 0x22ddbcu: goto label_22ddbc;
        case 0x22ddc0u: goto label_22ddc0;
        case 0x22ddc4u: goto label_22ddc4;
        case 0x22ddc8u: goto label_22ddc8;
        case 0x22ddccu: goto label_22ddcc;
        case 0x22ddd0u: goto label_22ddd0;
        case 0x22ddd4u: goto label_22ddd4;
        case 0x22ddd8u: goto label_22ddd8;
        case 0x22dddcu: goto label_22dddc;
        case 0x22dde0u: goto label_22dde0;
        case 0x22dde4u: goto label_22dde4;
        case 0x22dde8u: goto label_22dde8;
        case 0x22ddecu: goto label_22ddec;
        case 0x22ddf0u: goto label_22ddf0;
        case 0x22ddf4u: goto label_22ddf4;
        case 0x22ddf8u: goto label_22ddf8;
        case 0x22ddfcu: goto label_22ddfc;
        case 0x22de00u: goto label_22de00;
        case 0x22de04u: goto label_22de04;
        case 0x22de08u: goto label_22de08;
        case 0x22de0cu: goto label_22de0c;
        case 0x22de10u: goto label_22de10;
        case 0x22de14u: goto label_22de14;
        case 0x22de18u: goto label_22de18;
        case 0x22de1cu: goto label_22de1c;
        case 0x22de20u: goto label_22de20;
        case 0x22de24u: goto label_22de24;
        case 0x22de28u: goto label_22de28;
        case 0x22de2cu: goto label_22de2c;
        case 0x22de30u: goto label_22de30;
        case 0x22de34u: goto label_22de34;
        case 0x22de38u: goto label_22de38;
        case 0x22de3cu: goto label_22de3c;
        case 0x22de40u: goto label_22de40;
        case 0x22de44u: goto label_22de44;
        case 0x22de48u: goto label_22de48;
        case 0x22de4cu: goto label_22de4c;
        case 0x22de50u: goto label_22de50;
        case 0x22de54u: goto label_22de54;
        case 0x22de58u: goto label_22de58;
        case 0x22de5cu: goto label_22de5c;
        case 0x22de60u: goto label_22de60;
        case 0x22de64u: goto label_22de64;
        case 0x22de68u: goto label_22de68;
        case 0x22de6cu: goto label_22de6c;
        case 0x22de70u: goto label_22de70;
        case 0x22de74u: goto label_22de74;
        case 0x22de78u: goto label_22de78;
        case 0x22de7cu: goto label_22de7c;
        case 0x22de80u: goto label_22de80;
        case 0x22de84u: goto label_22de84;
        case 0x22de88u: goto label_22de88;
        case 0x22de8cu: goto label_22de8c;
        case 0x22de90u: goto label_22de90;
        case 0x22de94u: goto label_22de94;
        case 0x22de98u: goto label_22de98;
        case 0x22de9cu: goto label_22de9c;
        case 0x22dea0u: goto label_22dea0;
        case 0x22dea4u: goto label_22dea4;
        case 0x22dea8u: goto label_22dea8;
        case 0x22deacu: goto label_22deac;
        case 0x22deb0u: goto label_22deb0;
        case 0x22deb4u: goto label_22deb4;
        case 0x22deb8u: goto label_22deb8;
        case 0x22debcu: goto label_22debc;
        case 0x22dec0u: goto label_22dec0;
        case 0x22dec4u: goto label_22dec4;
        case 0x22dec8u: goto label_22dec8;
        case 0x22deccu: goto label_22decc;
        case 0x22ded0u: goto label_22ded0;
        case 0x22ded4u: goto label_22ded4;
        case 0x22ded8u: goto label_22ded8;
        case 0x22dedcu: goto label_22dedc;
        case 0x22dee0u: goto label_22dee0;
        case 0x22dee4u: goto label_22dee4;
        case 0x22dee8u: goto label_22dee8;
        case 0x22deecu: goto label_22deec;
        case 0x22def0u: goto label_22def0;
        case 0x22def4u: goto label_22def4;
        case 0x22def8u: goto label_22def8;
        case 0x22defcu: goto label_22defc;
        case 0x22df00u: goto label_22df00;
        case 0x22df04u: goto label_22df04;
        case 0x22df08u: goto label_22df08;
        case 0x22df0cu: goto label_22df0c;
        case 0x22df10u: goto label_22df10;
        case 0x22df14u: goto label_22df14;
        case 0x22df18u: goto label_22df18;
        case 0x22df1cu: goto label_22df1c;
        case 0x22df20u: goto label_22df20;
        case 0x22df24u: goto label_22df24;
        case 0x22df28u: goto label_22df28;
        case 0x22df2cu: goto label_22df2c;
        case 0x22df30u: goto label_22df30;
        case 0x22df34u: goto label_22df34;
        default: break;
    }

    ctx->pc = 0x22dd80u;

label_22dd80:
    // 0x22dd80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22dd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_22dd84:
    // 0x22dd84: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x22dd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_22dd88:
    // 0x22dd88: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x22dd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_22dd8c:
    // 0x22dd8c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x22dd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_22dd90:
    // 0x22dd90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22dd90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22dd94:
    // 0x22dd94: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x22dd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_22dd98:
    // 0x22dd98: 0x24910138  addiu       $s1, $a0, 0x138
    ctx->pc = 0x22dd98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22dd9c:
    // 0x22dd9c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22dd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_22dda0:
    // 0x22dda0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22dda0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_22dda4:
    // 0x22dda4: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22dda4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22dda8:
    // 0x22dda8: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22dda8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22ddac:
    // 0x22ddac: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ddb0:
    if (ctx->pc == 0x22DDB0u) {
        ctx->pc = 0x22DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DDACu;
        // 0x22ddb0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DDB4u;
        goto label_22ddb4;
    }
    ctx->pc = 0x22DDACu;
    {
        const bool branch_taken_0x22ddac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DDACu;
        // 0x22ddb0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ddac) {
            ctx->pc = 0x22DDC4u;
            goto label_22ddc4;
        }
    }
    ctx->pc = 0x22DDB4u;
label_22ddb4:
    // 0x22ddb4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ddb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ddb8:
    // 0x22ddb8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ddb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ddbc:
    // 0x22ddbc: 0x1e0f809  jalr        $t7
label_22ddc0:
    if (ctx->pc == 0x22DDC0u) {
        ctx->pc = 0x22DDC4u;
        goto label_22ddc4;
    }
    ctx->pc = 0x22DDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DDC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DDBCu, 0x22DDC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DDC4u;
label_22ddc4:
    // 0x22ddc4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22ddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22ddc8:
    // 0x22ddc8: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x22ddc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22ddcc:
    // 0x22ddcc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ddccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ddd0:
    // 0x22ddd0: 0xc08eed0  jal         func_23BB40
label_22ddd4:
    if (ctx->pc == 0x22DDD4u) {
        ctx->pc = 0x22DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DDD0u;
        // 0x22ddd4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DDD8u;
        goto label_22ddd8;
    }
    ctx->pc = 0x22DDD0u;
    SET_GPR_U32(ctx, 31, 0x22DDD8u);
    ctx->pc = 0x22DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DDD0u;
    // 0x22ddd4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22DDD0u, 0x22DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DDD8u;
label_22ddd8:
    // 0x22ddd8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dddc:
    // 0x22dddc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22dde0:
    if (ctx->pc == 0x22DDE0u) {
        ctx->pc = 0x22DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DDDCu;
        // 0x22dde0: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DDE4u;
        goto label_22dde4;
    }
    ctx->pc = 0x22DDDCu;
    {
        const bool branch_taken_0x22dddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DDDCu;
        // 0x22dde0: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dddc) {
            ctx->pc = 0x22DDF4u;
            goto label_22ddf4;
        }
    }
    ctx->pc = 0x22DDE4u;
label_22dde4:
    // 0x22dde4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22dde4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dde8:
    // 0x22dde8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22dde8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ddec:
    // 0x22ddec: 0x1e0f809  jalr        $t7
label_22ddf0:
    if (ctx->pc == 0x22DDF0u) {
        ctx->pc = 0x22DDF4u;
        goto label_22ddf4;
    }
    ctx->pc = 0x22DDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DDF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DDECu, 0x22DDF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DDF4u;
label_22ddf4:
    // 0x22ddf4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x22ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_22ddf8:
    // 0x22ddf8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x22ddf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22ddfc:
    // 0x22ddfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ddfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22de00:
    // 0x22de00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22de00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22de04:
    // 0x22de04: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x22de04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22de08:
    // 0x22de08: 0xc08d8f8  jal         func_2363E0
label_22de0c:
    if (ctx->pc == 0x22DE0Cu) {
        ctx->pc = 0x22DE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE08u;
        // 0x22de0c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DE10u;
        goto label_22de10;
    }
    ctx->pc = 0x22DE08u;
    SET_GPR_U32(ctx, 31, 0x22DE10u);
    ctx->pc = 0x22DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DE08u;
    // 0x22de0c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2363E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2363E0u, 0x22DE08u, 0x22DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE10u;
label_22de10:
    // 0x22de10: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22de10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22de14:
    // 0x22de14: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_22de18:
    if (ctx->pc == 0x22DE18u) {
        ctx->pc = 0x22DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE14u;
        // 0x22de18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DE1Cu;
        goto label_22de1c;
    }
    ctx->pc = 0x22DE14u;
    {
        const bool branch_taken_0x22de14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE14u;
        // 0x22de18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22de14) {
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DE1Cu;
label_22de1c:
    // 0x22de1c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22de1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22de20:
    // 0x22de20: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22de20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22de24:
    // 0x22de24: 0x1e0f809  jalr        $t7
label_22de28:
    if (ctx->pc == 0x22DE28u) {
        ctx->pc = 0x22DE2Cu;
        goto label_22de2c;
    }
    ctx->pc = 0x22DE24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DE2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DE24u, 0x22DE2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DE2Cu;
label_22de2c:
    // 0x22de2c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22de2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22de30:
    // 0x22de30: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22de30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22de34:
    // 0x22de34: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22de34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22de38:
    // 0x22de38: 0x40f809  jalr        $v0
label_22de3c:
    if (ctx->pc == 0x22DE3Cu) {
        ctx->pc = 0x22DE40u;
        goto label_22de40;
    }
    ctx->pc = 0x22DE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DE40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DE38u, 0x22DE40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DE40u;
label_22de40:
    // 0x22de40: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22de44:
    if (ctx->pc == 0x22DE44u) {
        ctx->pc = 0x22DE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE40u;
        // 0x22de44: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DE48u;
        goto label_22de48;
    }
    ctx->pc = 0x22DE40u;
    {
        const bool branch_taken_0x22de40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22de40) {
            ctx->pc = 0x22DE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DE40u;
            // 0x22de44: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DE48u;
label_22de48:
    // 0x22de48: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22de48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22de4c:
    // 0x22de4c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22de50:
    if (ctx->pc == 0x22DE50u) {
        ctx->pc = 0x22DE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE4Cu;
        // 0x22de50: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DE54u;
        goto label_22de54;
    }
    ctx->pc = 0x22DE4Cu;
    {
        const bool branch_taken_0x22de4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22de4c) {
            ctx->pc = 0x22DE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DE4Cu;
            // 0x22de50: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DE68u;
            goto label_22de68;
        }
    }
    ctx->pc = 0x22DE54u;
label_22de54:
    // 0x22de54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22de54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22de58:
    // 0x22de58: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22de58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22de5c:
    // 0x22de5c: 0x1e0f809  jalr        $t7
label_22de60:
    if (ctx->pc == 0x22DE60u) {
        ctx->pc = 0x22DE64u;
        goto label_22de64;
    }
    ctx->pc = 0x22DE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DE64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DE5Cu, 0x22DE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DE64u;
label_22de64:
    // 0x22de64: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22de64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_22de68:
    // 0x22de68: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22de68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22de6c:
    // 0x22de6c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22de70:
    if (ctx->pc == 0x22DE70u) {
        ctx->pc = 0x22DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE6Cu;
        // 0x22de70: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DE74u;
        goto label_22de74;
    }
    ctx->pc = 0x22DE6Cu;
    {
        const bool branch_taken_0x22de6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22de6c) {
            ctx->pc = 0x22DE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DE6Cu;
            // 0x22de70: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DEC4u;
            goto label_22dec4;
        }
    }
    ctx->pc = 0x22DE74u;
label_22de74:
    // 0x22de74: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22de74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22de78:
    // 0x22de78: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22de78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22de7c:
    // 0x22de7c: 0x1e0f809  jalr        $t7
label_22de80:
    if (ctx->pc == 0x22DE80u) {
        ctx->pc = 0x22DE84u;
        goto label_22de84;
    }
    ctx->pc = 0x22DE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DE84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DE7Cu, 0x22DE84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DE84u;
label_22de84:
    // 0x22de84: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22de84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22de88:
    // 0x22de88: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22de88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22de8c:
    // 0x22de8c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22de8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22de90:
    // 0x22de90: 0x40f809  jalr        $v0
label_22de94:
    if (ctx->pc == 0x22DE94u) {
        ctx->pc = 0x22DE98u;
        goto label_22de98;
    }
    ctx->pc = 0x22DE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DE98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DE90u, 0x22DE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DE98u;
label_22de98:
    // 0x22de98: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22de9c:
    if (ctx->pc == 0x22DE9Cu) {
        ctx->pc = 0x22DE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE98u;
        // 0x22de9c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DEA0u;
        goto label_22dea0;
    }
    ctx->pc = 0x22DE98u;
    {
        const bool branch_taken_0x22de98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22de98) {
            ctx->pc = 0x22DE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DE98u;
            // 0x22de9c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DEC0u;
            goto label_22dec0;
        }
    }
    ctx->pc = 0x22DEA0u;
label_22dea0:
    // 0x22dea0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22dea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22dea4:
    // 0x22dea4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22dea8:
    if (ctx->pc == 0x22DEA8u) {
        ctx->pc = 0x22DEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEA4u;
        // 0x22dea8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DEACu;
        goto label_22deac;
    }
    ctx->pc = 0x22DEA4u;
    {
        const bool branch_taken_0x22dea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dea4) {
            ctx->pc = 0x22DEA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DEA4u;
            // 0x22dea8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DEC0u;
            goto label_22dec0;
        }
    }
    ctx->pc = 0x22DEACu;
label_22deac:
    // 0x22deac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22deacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22deb0:
    // 0x22deb0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22deb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22deb4:
    // 0x22deb4: 0x1e0f809  jalr        $t7
label_22deb8:
    if (ctx->pc == 0x22DEB8u) {
        ctx->pc = 0x22DEBCu;
        goto label_22debc;
    }
    ctx->pc = 0x22DEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DEBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DEB4u, 0x22DEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DEBCu;
label_22debc:
    // 0x22debc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22debcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22dec0:
    // 0x22dec0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dec4:
    // 0x22dec4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22dec8:
    if (ctx->pc == 0x22DEC8u) {
        ctx->pc = 0x22DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEC4u;
        // 0x22dec8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DECCu;
        goto label_22decc;
    }
    ctx->pc = 0x22DEC4u;
    {
        const bool branch_taken_0x22dec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEC4u;
        // 0x22dec8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dec4) {
            ctx->pc = 0x22DF1Cu;
            goto label_22df1c;
        }
    }
    ctx->pc = 0x22DECCu;
label_22decc:
    // 0x22decc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22deccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ded0:
    // 0x22ded0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ded0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ded4:
    // 0x22ded4: 0x1e0f809  jalr        $t7
label_22ded8:
    if (ctx->pc == 0x22DED8u) {
        ctx->pc = 0x22DEDCu;
        goto label_22dedc;
    }
    ctx->pc = 0x22DED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DEDCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DED4u, 0x22DEDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DEDCu;
label_22dedc:
    // 0x22dedc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22dedcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22dee0:
    // 0x22dee0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22dee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22dee4:
    // 0x22dee4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22dee8:
    // 0x22dee8: 0x40f809  jalr        $v0
label_22deec:
    if (ctx->pc == 0x22DEECu) {
        ctx->pc = 0x22DEF0u;
        goto label_22def0;
    }
    ctx->pc = 0x22DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22DEF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DEE8u, 0x22DEF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DEF0u;
label_22def0:
    // 0x22def0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22def4:
    if (ctx->pc == 0x22DEF4u) {
        ctx->pc = 0x22DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEF0u;
        // 0x22def4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DEF8u;
        goto label_22def8;
    }
    ctx->pc = 0x22DEF0u;
    {
        const bool branch_taken_0x22def0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22def0) {
            ctx->pc = 0x22DEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DEF0u;
            // 0x22def4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DF18u;
            goto label_22df18;
        }
    }
    ctx->pc = 0x22DEF8u;
label_22def8:
    // 0x22def8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22def8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22defc:
    // 0x22defc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22df00:
    if (ctx->pc == 0x22DF00u) {
        ctx->pc = 0x22DF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEFCu;
        // 0x22df00: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DF04u;
        goto label_22df04;
    }
    ctx->pc = 0x22DEFCu;
    {
        const bool branch_taken_0x22defc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22defc) {
            ctx->pc = 0x22DF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22DEFCu;
            // 0x22df00: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22DF18u;
            goto label_22df18;
        }
    }
    ctx->pc = 0x22DF04u;
label_22df04:
    // 0x22df04: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22df04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22df08:
    // 0x22df08: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22df08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22df0c:
    // 0x22df0c: 0x1e0f809  jalr        $t7
label_22df10:
    if (ctx->pc == 0x22DF10u) {
        ctx->pc = 0x22DF14u;
        goto label_22df14;
    }
    ctx->pc = 0x22DF0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22DF14u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DF0Cu, 0x22DF14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22DF14u;
label_22df14:
    // 0x22df14: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22df14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22df18:
    // 0x22df18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22df18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22df1c:
    // 0x22df1c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x22df1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22df20:
    // 0x22df20: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x22df20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22df24:
    // 0x22df24: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x22df24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22df28:
    // 0x22df28: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x22df28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22df2c:
    // 0x22df2c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22df2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22df30:
    // 0x22df30: 0x3e00008  jr          $ra
label_22df34:
    if (ctx->pc == 0x22DF34u) {
        ctx->pc = 0x22DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF30u;
        // 0x22df34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22DF38u;
        goto label_fallthrough_0x22df30;
    }
    ctx->pc = 0x22DF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF30u;
        // 0x22df34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x22df30:
    ctx->pc = 0x22DF38u;
}
