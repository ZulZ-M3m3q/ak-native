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

// Function: sub_0022CD80
// Address: 0x22cd80 - 0x22cff8
void sub_0022CD80_0x22cd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022CD80_0x22cd80");
#endif

    switch (ctx->pc) {
        case 0x22cd80u: goto label_22cd80;
        case 0x22cd84u: goto label_22cd84;
        case 0x22cd88u: goto label_22cd88;
        case 0x22cd8cu: goto label_22cd8c;
        case 0x22cd90u: goto label_22cd90;
        case 0x22cd94u: goto label_22cd94;
        case 0x22cd98u: goto label_22cd98;
        case 0x22cd9cu: goto label_22cd9c;
        case 0x22cda0u: goto label_22cda0;
        case 0x22cda4u: goto label_22cda4;
        case 0x22cda8u: goto label_22cda8;
        case 0x22cdacu: goto label_22cdac;
        case 0x22cdb0u: goto label_22cdb0;
        case 0x22cdb4u: goto label_22cdb4;
        case 0x22cdb8u: goto label_22cdb8;
        case 0x22cdbcu: goto label_22cdbc;
        case 0x22cdc0u: goto label_22cdc0;
        case 0x22cdc4u: goto label_22cdc4;
        case 0x22cdc8u: goto label_22cdc8;
        case 0x22cdccu: goto label_22cdcc;
        case 0x22cdd0u: goto label_22cdd0;
        case 0x22cdd4u: goto label_22cdd4;
        case 0x22cdd8u: goto label_22cdd8;
        case 0x22cddcu: goto label_22cddc;
        case 0x22cde0u: goto label_22cde0;
        case 0x22cde4u: goto label_22cde4;
        case 0x22cde8u: goto label_22cde8;
        case 0x22cdecu: goto label_22cdec;
        case 0x22cdf0u: goto label_22cdf0;
        case 0x22cdf4u: goto label_22cdf4;
        case 0x22cdf8u: goto label_22cdf8;
        case 0x22cdfcu: goto label_22cdfc;
        case 0x22ce00u: goto label_22ce00;
        case 0x22ce04u: goto label_22ce04;
        case 0x22ce08u: goto label_22ce08;
        case 0x22ce0cu: goto label_22ce0c;
        case 0x22ce10u: goto label_22ce10;
        case 0x22ce14u: goto label_22ce14;
        case 0x22ce18u: goto label_22ce18;
        case 0x22ce1cu: goto label_22ce1c;
        case 0x22ce20u: goto label_22ce20;
        case 0x22ce24u: goto label_22ce24;
        case 0x22ce28u: goto label_22ce28;
        case 0x22ce2cu: goto label_22ce2c;
        case 0x22ce30u: goto label_22ce30;
        case 0x22ce34u: goto label_22ce34;
        case 0x22ce38u: goto label_22ce38;
        case 0x22ce3cu: goto label_22ce3c;
        case 0x22ce40u: goto label_22ce40;
        case 0x22ce44u: goto label_22ce44;
        case 0x22ce48u: goto label_22ce48;
        case 0x22ce4cu: goto label_22ce4c;
        case 0x22ce50u: goto label_22ce50;
        case 0x22ce54u: goto label_22ce54;
        case 0x22ce58u: goto label_22ce58;
        case 0x22ce5cu: goto label_22ce5c;
        case 0x22ce60u: goto label_22ce60;
        case 0x22ce64u: goto label_22ce64;
        case 0x22ce68u: goto label_22ce68;
        case 0x22ce6cu: goto label_22ce6c;
        case 0x22ce70u: goto label_22ce70;
        case 0x22ce74u: goto label_22ce74;
        case 0x22ce78u: goto label_22ce78;
        case 0x22ce7cu: goto label_22ce7c;
        case 0x22ce80u: goto label_22ce80;
        case 0x22ce84u: goto label_22ce84;
        case 0x22ce88u: goto label_22ce88;
        case 0x22ce8cu: goto label_22ce8c;
        case 0x22ce90u: goto label_22ce90;
        case 0x22ce94u: goto label_22ce94;
        case 0x22ce98u: goto label_22ce98;
        case 0x22ce9cu: goto label_22ce9c;
        case 0x22cea0u: goto label_22cea0;
        case 0x22cea4u: goto label_22cea4;
        case 0x22cea8u: goto label_22cea8;
        case 0x22ceacu: goto label_22ceac;
        case 0x22ceb0u: goto label_22ceb0;
        case 0x22ceb4u: goto label_22ceb4;
        case 0x22ceb8u: goto label_22ceb8;
        case 0x22cebcu: goto label_22cebc;
        case 0x22cec0u: goto label_22cec0;
        case 0x22cec4u: goto label_22cec4;
        case 0x22cec8u: goto label_22cec8;
        case 0x22ceccu: goto label_22cecc;
        case 0x22ced0u: goto label_22ced0;
        case 0x22ced4u: goto label_22ced4;
        case 0x22ced8u: goto label_22ced8;
        case 0x22cedcu: goto label_22cedc;
        case 0x22cee0u: goto label_22cee0;
        case 0x22cee4u: goto label_22cee4;
        case 0x22cee8u: goto label_22cee8;
        case 0x22ceecu: goto label_22ceec;
        case 0x22cef0u: goto label_22cef0;
        case 0x22cef4u: goto label_22cef4;
        case 0x22cef8u: goto label_22cef8;
        case 0x22cefcu: goto label_22cefc;
        case 0x22cf00u: goto label_22cf00;
        case 0x22cf04u: goto label_22cf04;
        case 0x22cf08u: goto label_22cf08;
        case 0x22cf0cu: goto label_22cf0c;
        case 0x22cf10u: goto label_22cf10;
        case 0x22cf14u: goto label_22cf14;
        case 0x22cf18u: goto label_22cf18;
        case 0x22cf1cu: goto label_22cf1c;
        case 0x22cf20u: goto label_22cf20;
        case 0x22cf24u: goto label_22cf24;
        case 0x22cf28u: goto label_22cf28;
        case 0x22cf2cu: goto label_22cf2c;
        case 0x22cf30u: goto label_22cf30;
        case 0x22cf34u: goto label_22cf34;
        case 0x22cf38u: goto label_22cf38;
        case 0x22cf3cu: goto label_22cf3c;
        case 0x22cf40u: goto label_22cf40;
        case 0x22cf44u: goto label_22cf44;
        case 0x22cf48u: goto label_22cf48;
        case 0x22cf4cu: goto label_22cf4c;
        case 0x22cf50u: goto label_22cf50;
        case 0x22cf54u: goto label_22cf54;
        case 0x22cf58u: goto label_22cf58;
        case 0x22cf5cu: goto label_22cf5c;
        case 0x22cf60u: goto label_22cf60;
        case 0x22cf64u: goto label_22cf64;
        case 0x22cf68u: goto label_22cf68;
        case 0x22cf6cu: goto label_22cf6c;
        case 0x22cf70u: goto label_22cf70;
        case 0x22cf74u: goto label_22cf74;
        case 0x22cf78u: goto label_22cf78;
        case 0x22cf7cu: goto label_22cf7c;
        case 0x22cf80u: goto label_22cf80;
        case 0x22cf84u: goto label_22cf84;
        case 0x22cf88u: goto label_22cf88;
        case 0x22cf8cu: goto label_22cf8c;
        case 0x22cf90u: goto label_22cf90;
        case 0x22cf94u: goto label_22cf94;
        case 0x22cf98u: goto label_22cf98;
        case 0x22cf9cu: goto label_22cf9c;
        case 0x22cfa0u: goto label_22cfa0;
        case 0x22cfa4u: goto label_22cfa4;
        case 0x22cfa8u: goto label_22cfa8;
        case 0x22cfacu: goto label_22cfac;
        case 0x22cfb0u: goto label_22cfb0;
        case 0x22cfb4u: goto label_22cfb4;
        case 0x22cfb8u: goto label_22cfb8;
        case 0x22cfbcu: goto label_22cfbc;
        case 0x22cfc0u: goto label_22cfc0;
        case 0x22cfc4u: goto label_22cfc4;
        case 0x22cfc8u: goto label_22cfc8;
        case 0x22cfccu: goto label_22cfcc;
        case 0x22cfd0u: goto label_22cfd0;
        case 0x22cfd4u: goto label_22cfd4;
        case 0x22cfd8u: goto label_22cfd8;
        case 0x22cfdcu: goto label_22cfdc;
        case 0x22cfe0u: goto label_22cfe0;
        case 0x22cfe4u: goto label_22cfe4;
        case 0x22cfe8u: goto label_22cfe8;
        case 0x22cfecu: goto label_22cfec;
        case 0x22cff0u: goto label_22cff0;
        case 0x22cff4u: goto label_22cff4;
        default: break;
    }

    ctx->pc = 0x22cd80u;

label_22cd80:
    // 0x22cd80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22cd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_22cd84:
    // 0x22cd84: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22cd84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22cd88:
    // 0x22cd88: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22cd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22cd8c:
    // 0x22cd8c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22cd8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22cd90:
    // 0x22cd90: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x22cd90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22cd94:
    // 0x22cd94: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22cd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22cd98:
    // 0x22cd98: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x22cd98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22cd9c:
    // 0x22cd9c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x22cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_22cda0:
    // 0x22cda0: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x22cda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_22cda4:
    // 0x22cda4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x22cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_22cda8:
    // 0x22cda8: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22cda8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22cdac:
    // 0x22cdac: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22cdacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22cdb0:
    // 0x22cdb0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22cdb4:
    if (ctx->pc == 0x22CDB4u) {
        ctx->pc = 0x22CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CDB0u;
        // 0x22cdb4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CDB8u;
        goto label_22cdb8;
    }
    ctx->pc = 0x22CDB0u;
    {
        const bool branch_taken_0x22cdb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CDB0u;
        // 0x22cdb4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cdb0) {
            ctx->pc = 0x22CDC8u;
            goto label_22cdc8;
        }
    }
    ctx->pc = 0x22CDB8u;
label_22cdb8:
    // 0x22cdb8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cdb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cdbc:
    // 0x22cdbc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22cdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22cdc0:
    // 0x22cdc0: 0x1e0f809  jalr        $t7
label_22cdc4:
    if (ctx->pc == 0x22CDC4u) {
        ctx->pc = 0x22CDC8u;
        goto label_22cdc8;
    }
    ctx->pc = 0x22CDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CDC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CDC0u, 0x22CDC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CDC8u;
label_22cdc8:
    // 0x22cdc8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22cdc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22cdcc:
    // 0x22cdcc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22cdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22cdd0:
    // 0x22cdd0: 0xc08eed0  jal         func_23BB40
label_22cdd4:
    if (ctx->pc == 0x22CDD4u) {
        ctx->pc = 0x22CDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CDD0u;
        // 0x22cdd4: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CDD8u;
        goto label_22cdd8;
    }
    ctx->pc = 0x22CDD0u;
    SET_GPR_U32(ctx, 31, 0x22CDD8u);
    ctx->pc = 0x22CDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CDD0u;
    // 0x22cdd4: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CDD0u, 0x22CDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CDD8u;
label_22cdd8:
    // 0x22cdd8: 0x8e6f0140  lw          $t7, 0x140($s3)
    ctx->pc = 0x22cdd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
label_22cddc:
    // 0x22cddc: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22cddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22cde0:
    // 0x22cde0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22cde4:
    if (ctx->pc == 0x22CDE4u) {
        ctx->pc = 0x22CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CDE0u;
        // 0x22cde4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CDE8u;
        goto label_22cde8;
    }
    ctx->pc = 0x22CDE0u;
    {
        const bool branch_taken_0x22cde0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CDE0u;
        // 0x22cde4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cde0) {
            ctx->pc = 0x22CDF8u;
            goto label_22cdf8;
        }
    }
    ctx->pc = 0x22CDE8u;
label_22cde8:
    // 0x22cde8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cde8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cdec:
    // 0x22cdec: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22cdecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22cdf0:
    // 0x22cdf0: 0x1e0f809  jalr        $t7
label_22cdf4:
    if (ctx->pc == 0x22CDF4u) {
        ctx->pc = 0x22CDF8u;
        goto label_22cdf8;
    }
    ctx->pc = 0x22CDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CDF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CDF0u, 0x22CDF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CDF8u;
label_22cdf8:
    // 0x22cdf8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22cdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22cdfc:
    // 0x22cdfc: 0x27b50020  addiu       $s5, $sp, 0x20
    ctx->pc = 0x22cdfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22ce00:
    // 0x22ce00: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22ce00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22ce04:
    // 0x22ce04: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ce04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ce08:
    // 0x22ce08: 0xc08eed0  jal         func_23BB40
label_22ce0c:
    if (ctx->pc == 0x22CE0Cu) {
        ctx->pc = 0x22CE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE08u;
        // 0x22ce0c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CE10u;
        goto label_22ce10;
    }
    ctx->pc = 0x22CE08u;
    SET_GPR_U32(ctx, 31, 0x22CE10u);
    ctx->pc = 0x22CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CE08u;
    // 0x22ce0c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22CE08u, 0x22CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE10u;
label_22ce10:
    // 0x22ce10: 0xc089a4c  jal         func_226930
label_22ce14:
    if (ctx->pc == 0x22CE14u) {
        ctx->pc = 0x22CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE10u;
        // 0x22ce14: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CE18u;
        goto label_22ce18;
    }
    ctx->pc = 0x22CE10u;
    SET_GPR_U32(ctx, 31, 0x22CE18u);
    ctx->pc = 0x22CE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CE10u;
    // 0x22ce14: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x22CE10u, 0x22CE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE18u;
label_22ce18:
    // 0x22ce18: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x22ce18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_22ce1c:
    // 0x22ce1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x22ce1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22ce20:
    // 0x22ce20: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x22ce20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_22ce24:
    // 0x22ce24: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x22ce24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_22ce28:
    // 0x22ce28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ce28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ce2c:
    // 0x22ce2c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ce2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ce30:
    // 0x22ce30: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x22ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_22ce34:
    // 0x22ce34: 0x40f809  jalr        $v0
label_22ce38:
    if (ctx->pc == 0x22CE38u) {
        ctx->pc = 0x22CE3Cu;
        goto label_22ce3c;
    }
    ctx->pc = 0x22CE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CE3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CE34u, 0x22CE3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CE3Cu;
label_22ce3c:
    // 0x22ce3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_22ce40:
    if (ctx->pc == 0x22CE40u) {
        ctx->pc = 0x22CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE3Cu;
        // 0x22ce40: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CE44u;
        goto label_22ce44;
    }
    ctx->pc = 0x22CE3Cu;
    {
        const bool branch_taken_0x22ce3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE3Cu;
        // 0x22ce40: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce3c) {
            ctx->pc = 0x22CE58u;
            goto label_22ce58;
        }
    }
    ctx->pc = 0x22CE44u;
label_22ce44:
    // 0x22ce44: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ce44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ce48:
    // 0x22ce48: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x22ce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_22ce4c:
    // 0x22ce4c: 0x40f809  jalr        $v0
label_22ce50:
    if (ctx->pc == 0x22CE50u) {
        ctx->pc = 0x22CE54u;
        goto label_22ce54;
    }
    ctx->pc = 0x22CE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CE54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CE4Cu, 0x22CE54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CE54u;
label_22ce54:
    // 0x22ce54: 0x2a02b  sltu        $s4, $zero, $v0
    ctx->pc = 0x22ce54u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_22ce58:
    // 0x22ce58: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x22ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_22ce5c:
    // 0x22ce5c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22ce5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22ce60:
    // 0x22ce60: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x22ce60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_22ce64:
    // 0x22ce64: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x22ce64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_22ce68:
    // 0x22ce68: 0xa214000c  sb          $s4, 0xC($s0)
    ctx->pc = 0x22ce68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 20));
label_22ce6c:
    // 0x22ce6c: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x22ce6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_22ce70:
    // 0x22ce70: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_22ce74:
    if (ctx->pc == 0x22CE74u) {
        ctx->pc = 0x22CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE70u;
        // 0x22ce74: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CE78u;
        goto label_22ce78;
    }
    ctx->pc = 0x22CE70u;
    {
        const bool branch_taken_0x22ce70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE70u;
        // 0x22ce74: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce70) {
            ctx->pc = 0x22CE88u;
            goto label_22ce88;
        }
    }
    ctx->pc = 0x22CE78u;
label_22ce78:
    // 0x22ce78: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x22ce78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_22ce7c:
    // 0x22ce7c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ce7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ce80:
    // 0x22ce80: 0x1e0f809  jalr        $t7
label_22ce84:
    if (ctx->pc == 0x22CE84u) {
        ctx->pc = 0x22CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE80u;
        // 0x22ce84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CE88u;
        goto label_22ce88;
    }
    ctx->pc = 0x22CE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CE88u);
        ctx->pc = 0x22CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE80u;
        // 0x22ce84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CE80u, 0x22CE88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CE88u;
label_22ce88:
    // 0x22ce88: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22ce8c:
    // 0x22ce8c: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x22ce8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_22ce90:
    // 0x22ce90: 0x508f0053  beql        $a0, $t7, . + 4 + (0x53 << 2)
label_22ce94:
    if (ctx->pc == 0x22CE94u) {
        ctx->pc = 0x22CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE90u;
        // 0x22ce94: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CE98u;
        goto label_22ce98;
    }
    ctx->pc = 0x22CE90u;
    {
        const bool branch_taken_0x22ce90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22ce90) {
            ctx->pc = 0x22CE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CE90u;
            // 0x22ce94: 0x8e650140  lw          $a1, 0x140($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CFE0u;
            goto label_22cfe0;
        }
    }
    ctx->pc = 0x22CE98u;
label_22ce98:
    // 0x22ce98: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ce9c:
    if (ctx->pc == 0x22CE9Cu) {
        ctx->pc = 0x22CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE98u;
        // 0x22ce9c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CEA0u;
        goto label_22cea0;
    }
    ctx->pc = 0x22CE98u;
    {
        const bool branch_taken_0x22ce98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE98u;
        // 0x22ce9c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce98) {
            ctx->pc = 0x22CEB0u;
            goto label_22ceb0;
        }
    }
    ctx->pc = 0x22CEA0u;
label_22cea0:
    // 0x22cea0: 0xc089e34  jal         func_2278D0
label_22cea4:
    if (ctx->pc == 0x22CEA4u) {
        ctx->pc = 0x22CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CEA0u;
        // 0x22cea4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CEA8u;
        goto label_22cea8;
    }
    ctx->pc = 0x22CEA0u;
    SET_GPR_U32(ctx, 31, 0x22CEA8u);
    ctx->pc = 0x22CEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CEA0u;
    // 0x22cea4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22CEA0u, 0x22CEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CEA8u;
label_22cea8:
    // 0x22cea8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22cea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22ceac:
    // 0x22ceac: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22ceacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22ceb0:
    // 0x22ceb0: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x22ceb0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_22ceb4:
    // 0x22ceb4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22ceb8:
    // 0x22ceb8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22cebc:
    if (ctx->pc == 0x22CEBCu) {
        ctx->pc = 0x22CEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CEB8u;
        // 0x22cebc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CEC0u;
        goto label_22cec0;
    }
    ctx->pc = 0x22CEB8u;
    {
        const bool branch_taken_0x22ceb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ceb8) {
            ctx->pc = 0x22CEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CEB8u;
            // 0x22cebc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF10u;
            goto label_22cf10;
        }
    }
    ctx->pc = 0x22CEC0u;
label_22cec0:
    // 0x22cec0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cec0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cec4:
    // 0x22cec4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22cec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22cec8:
    // 0x22cec8: 0x1e0f809  jalr        $t7
label_22cecc:
    if (ctx->pc == 0x22CECCu) {
        ctx->pc = 0x22CED0u;
        goto label_22ced0;
    }
    ctx->pc = 0x22CEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CED0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CEC8u, 0x22CED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CED0u;
label_22ced0:
    // 0x22ced0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22ced0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22ced4:
    // 0x22ced4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ced4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ced8:
    // 0x22ced8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ced8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22cedc:
    // 0x22cedc: 0x40f809  jalr        $v0
label_22cee0:
    if (ctx->pc == 0x22CEE0u) {
        ctx->pc = 0x22CEE4u;
        goto label_22cee4;
    }
    ctx->pc = 0x22CEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CEE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CEDCu, 0x22CEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CEE4u;
label_22cee4:
    // 0x22cee4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22cee8:
    if (ctx->pc == 0x22CEE8u) {
        ctx->pc = 0x22CEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CEE4u;
        // 0x22cee8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CEECu;
        goto label_22ceec;
    }
    ctx->pc = 0x22CEE4u;
    {
        const bool branch_taken_0x22cee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cee4) {
            ctx->pc = 0x22CEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CEE4u;
            // 0x22cee8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF0Cu;
            goto label_22cf0c;
        }
    }
    ctx->pc = 0x22CEECu;
label_22ceec:
    // 0x22ceec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22ceecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22cef0:
    // 0x22cef0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22cef4:
    if (ctx->pc == 0x22CEF4u) {
        ctx->pc = 0x22CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CEF0u;
        // 0x22cef4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CEF8u;
        goto label_22cef8;
    }
    ctx->pc = 0x22CEF0u;
    {
        const bool branch_taken_0x22cef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cef0) {
            ctx->pc = 0x22CEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CEF0u;
            // 0x22cef4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF0Cu;
            goto label_22cf0c;
        }
    }
    ctx->pc = 0x22CEF8u;
label_22cef8:
    // 0x22cef8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cef8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cefc:
    // 0x22cefc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22cefcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22cf00:
    // 0x22cf00: 0x1e0f809  jalr        $t7
label_22cf04:
    if (ctx->pc == 0x22CF04u) {
        ctx->pc = 0x22CF08u;
        goto label_22cf08;
    }
    ctx->pc = 0x22CF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CF08u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF00u, 0x22CF08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CF08u;
label_22cf08:
    // 0x22cf08: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22cf08u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22cf0c:
    // 0x22cf0c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22cf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22cf10:
    // 0x22cf10: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22cf14:
    if (ctx->pc == 0x22CF14u) {
        ctx->pc = 0x22CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF10u;
        // 0x22cf14: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CF18u;
        goto label_22cf18;
    }
    ctx->pc = 0x22CF10u;
    {
        const bool branch_taken_0x22cf10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cf10) {
            ctx->pc = 0x22CF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF10u;
            // 0x22cf14: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF68u;
            goto label_22cf68;
        }
    }
    ctx->pc = 0x22CF18u;
label_22cf18:
    // 0x22cf18: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cf18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cf1c:
    // 0x22cf1c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22cf1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22cf20:
    // 0x22cf20: 0x1e0f809  jalr        $t7
label_22cf24:
    if (ctx->pc == 0x22CF24u) {
        ctx->pc = 0x22CF28u;
        goto label_22cf28;
    }
    ctx->pc = 0x22CF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CF28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF20u, 0x22CF28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CF28u;
label_22cf28:
    // 0x22cf28: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22cf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22cf2c:
    // 0x22cf2c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22cf2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cf30:
    // 0x22cf30: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22cf34:
    // 0x22cf34: 0x40f809  jalr        $v0
label_22cf38:
    if (ctx->pc == 0x22CF38u) {
        ctx->pc = 0x22CF3Cu;
        goto label_22cf3c;
    }
    ctx->pc = 0x22CF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CF3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF34u, 0x22CF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CF3Cu;
label_22cf3c:
    // 0x22cf3c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22cf40:
    if (ctx->pc == 0x22CF40u) {
        ctx->pc = 0x22CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF3Cu;
        // 0x22cf40: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CF44u;
        goto label_22cf44;
    }
    ctx->pc = 0x22CF3Cu;
    {
        const bool branch_taken_0x22cf3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cf3c) {
            ctx->pc = 0x22CF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF3Cu;
            // 0x22cf40: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF64u;
            goto label_22cf64;
        }
    }
    ctx->pc = 0x22CF44u;
label_22cf44:
    // 0x22cf44: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22cf44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22cf48:
    // 0x22cf48: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22cf4c:
    if (ctx->pc == 0x22CF4Cu) {
        ctx->pc = 0x22CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF48u;
        // 0x22cf4c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CF50u;
        goto label_22cf50;
    }
    ctx->pc = 0x22CF48u;
    {
        const bool branch_taken_0x22cf48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cf48) {
            ctx->pc = 0x22CF4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF48u;
            // 0x22cf4c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CF64u;
            goto label_22cf64;
        }
    }
    ctx->pc = 0x22CF50u;
label_22cf50:
    // 0x22cf50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cf50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cf54:
    // 0x22cf54: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22cf54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22cf58:
    // 0x22cf58: 0x1e0f809  jalr        $t7
label_22cf5c:
    if (ctx->pc == 0x22CF5Cu) {
        ctx->pc = 0x22CF60u;
        goto label_22cf60;
    }
    ctx->pc = 0x22CF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CF60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF58u, 0x22CF60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CF60u;
label_22cf60:
    // 0x22cf60: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22cf60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22cf64:
    // 0x22cf64: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22cf64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22cf68:
    // 0x22cf68: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22cf6c:
    if (ctx->pc == 0x22CF6Cu) {
        ctx->pc = 0x22CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF68u;
        // 0x22cf6c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CF70u;
        goto label_22cf70;
    }
    ctx->pc = 0x22CF68u;
    {
        const bool branch_taken_0x22cf68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cf68) {
            ctx->pc = 0x22CF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF68u;
            // 0x22cf6c: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CFC0u;
            goto label_22cfc0;
        }
    }
    ctx->pc = 0x22CF70u;
label_22cf70:
    // 0x22cf70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cf70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cf74:
    // 0x22cf74: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22cf74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22cf78:
    // 0x22cf78: 0x1e0f809  jalr        $t7
label_22cf7c:
    if (ctx->pc == 0x22CF7Cu) {
        ctx->pc = 0x22CF80u;
        goto label_22cf80;
    }
    ctx->pc = 0x22CF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CF80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF78u, 0x22CF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CF80u;
label_22cf80:
    // 0x22cf80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22cf80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22cf84:
    // 0x22cf84: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22cf84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cf88:
    // 0x22cf88: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22cf8c:
    // 0x22cf8c: 0x40f809  jalr        $v0
label_22cf90:
    if (ctx->pc == 0x22CF90u) {
        ctx->pc = 0x22CF94u;
        goto label_22cf94;
    }
    ctx->pc = 0x22CF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22CF94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CF8Cu, 0x22CF94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CF94u;
label_22cf94:
    // 0x22cf94: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22cf98:
    if (ctx->pc == 0x22CF98u) {
        ctx->pc = 0x22CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CF94u;
        // 0x22cf98: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CF9Cu;
        goto label_22cf9c;
    }
    ctx->pc = 0x22CF94u;
    {
        const bool branch_taken_0x22cf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22cf94) {
            ctx->pc = 0x22CF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CF94u;
            // 0x22cf98: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CFBCu;
            goto label_22cfbc;
        }
    }
    ctx->pc = 0x22CF9Cu;
label_22cf9c:
    // 0x22cf9c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22cf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22cfa0:
    // 0x22cfa0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22cfa4:
    if (ctx->pc == 0x22CFA4u) {
        ctx->pc = 0x22CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFA0u;
        // 0x22cfa4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CFA8u;
        goto label_22cfa8;
    }
    ctx->pc = 0x22CFA0u;
    {
        const bool branch_taken_0x22cfa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22cfa0) {
            ctx->pc = 0x22CFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22CFA0u;
            // 0x22cfa4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22CFBCu;
            goto label_22cfbc;
        }
    }
    ctx->pc = 0x22CFA8u;
label_22cfa8:
    // 0x22cfa8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22cfa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22cfac:
    // 0x22cfac: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22cfacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22cfb0:
    // 0x22cfb0: 0x1e0f809  jalr        $t7
label_22cfb4:
    if (ctx->pc == 0x22CFB4u) {
        ctx->pc = 0x22CFB8u;
        goto label_22cfb8;
    }
    ctx->pc = 0x22CFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22CFB8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CFB0u, 0x22CFB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22CFB8u;
label_22cfb8:
    // 0x22cfb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22cfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22cfbc:
    // 0x22cfbc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22cfbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22cfc0:
    // 0x22cfc0: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22cfc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22cfc4:
    // 0x22cfc4: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22cfc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22cfc8:
    // 0x22cfc8: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22cfc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22cfcc:
    // 0x22cfcc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x22cfccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22cfd0:
    // 0x22cfd0: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x22cfd0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_22cfd4:
    // 0x22cfd4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x22cfd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_22cfd8:
    // 0x22cfd8: 0x3e00008  jr          $ra
label_22cfdc:
    if (ctx->pc == 0x22CFDCu) {
        ctx->pc = 0x22CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFD8u;
        // 0x22cfdc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CFE0u;
        goto label_22cfe0;
    }
    ctx->pc = 0x22CFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFD8u;
        // 0x22cfdc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CFE0u;
label_22cfe0:
    // 0x22cfe0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22cfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22cfe4:
    // 0x22cfe4: 0xc08d52c  jal         func_2354B0
label_22cfe8:
    if (ctx->pc == 0x22CFE8u) {
        ctx->pc = 0x22CFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFE4u;
        // 0x22cfe8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CFECu;
        goto label_22cfec;
    }
    ctx->pc = 0x22CFE4u;
    SET_GPR_U32(ctx, 31, 0x22CFECu);
    ctx->pc = 0x22CFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CFE4u;
    // 0x22cfe8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22CFE4u, 0x22CFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CFECu;
label_22cfec:
    // 0x22cfec: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_22cff0:
    if (ctx->pc == 0x22CFF0u) {
        ctx->pc = 0x22CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFECu;
        // 0x22cff0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22CFF4u;
        goto label_22cff4;
    }
    ctx->pc = 0x22CFECu;
    {
        const bool branch_taken_0x22cfec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22CFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CFECu;
        // 0x22cff0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22cfec) {
            ctx->pc = 0x22CEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ceb8;
        }
    }
    ctx->pc = 0x22CFF4u;
label_22cff4:
    // 0x22cff4: 0x0  nop
    ctx->pc = 0x22cff4u;
    // NOP
    ctx->pc = 0x22cff8u;
}
