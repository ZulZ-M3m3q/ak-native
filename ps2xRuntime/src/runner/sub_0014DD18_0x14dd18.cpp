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

// Function: sub_0014DD18
// Address: 0x14dd18 - 0x14de00
void sub_0014DD18_0x14dd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DD18_0x14dd18");
#endif

    switch (ctx->pc) {
        case 0x14dd18u: goto label_14dd18;
        case 0x14dd1cu: goto label_14dd1c;
        case 0x14dd20u: goto label_14dd20;
        case 0x14dd24u: goto label_14dd24;
        case 0x14dd28u: goto label_14dd28;
        case 0x14dd2cu: goto label_14dd2c;
        case 0x14dd30u: goto label_14dd30;
        case 0x14dd34u: goto label_14dd34;
        case 0x14dd38u: goto label_14dd38;
        case 0x14dd3cu: goto label_14dd3c;
        case 0x14dd40u: goto label_14dd40;
        case 0x14dd44u: goto label_14dd44;
        case 0x14dd48u: goto label_14dd48;
        case 0x14dd4cu: goto label_14dd4c;
        case 0x14dd50u: goto label_14dd50;
        case 0x14dd54u: goto label_14dd54;
        case 0x14dd58u: goto label_14dd58;
        case 0x14dd5cu: goto label_14dd5c;
        case 0x14dd60u: goto label_14dd60;
        case 0x14dd64u: goto label_14dd64;
        case 0x14dd68u: goto label_14dd68;
        case 0x14dd6cu: goto label_14dd6c;
        case 0x14dd70u: goto label_14dd70;
        case 0x14dd74u: goto label_14dd74;
        case 0x14dd78u: goto label_14dd78;
        case 0x14dd7cu: goto label_14dd7c;
        case 0x14dd80u: goto label_14dd80;
        case 0x14dd84u: goto label_14dd84;
        case 0x14dd88u: goto label_14dd88;
        case 0x14dd8cu: goto label_14dd8c;
        case 0x14dd90u: goto label_14dd90;
        case 0x14dd94u: goto label_14dd94;
        case 0x14dd98u: goto label_14dd98;
        case 0x14dd9cu: goto label_14dd9c;
        case 0x14dda0u: goto label_14dda0;
        case 0x14dda4u: goto label_14dda4;
        case 0x14dda8u: goto label_14dda8;
        case 0x14ddacu: goto label_14ddac;
        case 0x14ddb0u: goto label_14ddb0;
        case 0x14ddb4u: goto label_14ddb4;
        case 0x14ddb8u: goto label_14ddb8;
        case 0x14ddbcu: goto label_14ddbc;
        case 0x14ddc0u: goto label_14ddc0;
        case 0x14ddc4u: goto label_14ddc4;
        case 0x14ddc8u: goto label_14ddc8;
        case 0x14ddccu: goto label_14ddcc;
        case 0x14ddd0u: goto label_14ddd0;
        case 0x14ddd4u: goto label_14ddd4;
        case 0x14ddd8u: goto label_14ddd8;
        case 0x14dddcu: goto label_14dddc;
        case 0x14dde0u: goto label_14dde0;
        case 0x14dde4u: goto label_14dde4;
        case 0x14dde8u: goto label_14dde8;
        case 0x14ddecu: goto label_14ddec;
        case 0x14ddf0u: goto label_14ddf0;
        case 0x14ddf4u: goto label_14ddf4;
        case 0x14ddf8u: goto label_14ddf8;
        case 0x14ddfcu: goto label_14ddfc;
        default: break;
    }

    ctx->pc = 0x14dd18u;

label_14dd18:
    // 0x14dd18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14dd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_14dd1c:
    // 0x14dd1c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14dd1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_14dd20:
    // 0x14dd20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14dd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_14dd24:
    // 0x14dd24: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x14dd24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
label_14dd28:
    // 0x14dd28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14dd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14dd2c:
    // 0x14dd2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14dd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14dd30:
    // 0x14dd30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14dd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_14dd34:
    // 0x14dd34: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14dd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_14dd38:
    // 0x14dd38: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x14dd38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_14dd3c:
    // 0x14dd3c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x14dd3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_14dd40:
    // 0x14dd40: 0x8c8e0028  lw          $t6, 0x28($a0)
    ctx->pc = 0x14dd40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_14dd44:
    // 0x14dd44: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x14dd44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_14dd48:
    // 0x14dd48: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x14dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_14dd4c:
    // 0x14dd4c: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x14dd4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
label_14dd50:
    // 0x14dd50: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x14dd50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14dd54:
    // 0x14dd54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x14dd54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14dd58:
    // 0x14dd58: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x14dd58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_14dd5c:
    // 0x14dd5c: 0x8dc20010  lw          $v0, 0x10($t6)
    ctx->pc = 0x14dd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_14dd60:
    // 0x14dd60: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x14dd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_14dd64:
    // 0x14dd64: 0x40f809  jalr        $v0
label_14dd68:
    if (ctx->pc == 0x14DD68u) {
        ctx->pc = 0x14DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD64u;
        // 0x14dd68: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DD6Cu;
        goto label_14dd6c;
    }
    ctx->pc = 0x14DD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14DD6Cu);
        ctx->pc = 0x14DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD64u;
        // 0x14dd68: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DD64u, 0x14DD6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14DD6Cu;
label_14dd6c:
    // 0x14dd6c: 0xc052e34  jal         func_14B8D0
label_14dd70:
    if (ctx->pc == 0x14DD70u) {
        ctx->pc = 0x14DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD6Cu;
        // 0x14dd70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DD74u;
        goto label_14dd74;
    }
    ctx->pc = 0x14DD6Cu;
    SET_GPR_U32(ctx, 31, 0x14DD74u);
    ctx->pc = 0x14DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD6Cu;
    // 0x14dd70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8D0u, 0x14DD6Cu, 0x14DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD74u;
label_14dd74:
    // 0x14dd74: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x14dd74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_14dd78:
    // 0x14dd78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14dd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14dd7c:
    // 0x14dd7c: 0x8de60004  lw          $a2, 0x4($t7)
    ctx->pc = 0x14dd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_14dd80:
    // 0x14dd80: 0xc052e06  jal         func_14B818
label_14dd84:
    if (ctx->pc == 0x14DD84u) {
        ctx->pc = 0x14DD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD80u;
        // 0x14dd84: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DD88u;
        goto label_14dd88;
    }
    ctx->pc = 0x14DD80u;
    SET_GPR_U32(ctx, 31, 0x14DD88u);
    ctx->pc = 0x14DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DD80u;
    // 0x14dd84: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B818u, 0x14DD80u, 0x14DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DD88u;
label_14dd88:
    // 0x14dd88: 0x117842  srl         $t7, $s1, 1
    ctx->pc = 0x14dd88u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
label_14dd8c:
    // 0x14dd8c: 0x32260001  andi        $a2, $s1, 0x1
    ctx->pc = 0x14dd8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_14dd90:
    // 0x14dd90: 0x6200017  bltz        $s1, . + 4 + (0x17 << 2)
label_14dd94:
    if (ctx->pc == 0x14DD94u) {
        ctx->pc = 0x14DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD90u;
        // 0x14dd94: 0xcf3025  or          $a2, $a2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DD98u;
        goto label_14dd98;
    }
    ctx->pc = 0x14DD90u;
    {
        const bool branch_taken_0x14dd90 = (GPR_S64(ctx, 17) < 0);
        ctx->pc = 0x14DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DD90u;
        // 0x14dd94: 0xcf3025  or          $a2, $a2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dd90) {
            ctx->pc = 0x14DDF0u;
            goto label_14ddf0;
        }
    }
    ctx->pc = 0x14DD98u;
label_14dd98:
    // 0x14dd98: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x14dd98u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14dd9c:
    // 0x14dd9c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14dd9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14dda0:
    // 0x14dda0: 0x640000d  bltz        $s2, . + 4 + (0xD << 2)
label_14dda4:
    if (ctx->pc == 0x14DDA4u) {
        ctx->pc = 0x14DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDA0u;
        // 0x14dda4: 0x127042  srl         $t6, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DDA8u;
        goto label_14dda8;
    }
    ctx->pc = 0x14DDA0u;
    {
        const bool branch_taken_0x14dda0 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x14DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDA0u;
        // 0x14dda4: 0x127042  srl         $t6, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dda0) {
            ctx->pc = 0x14DDD8u;
            goto label_14ddd8;
        }
    }
    ctx->pc = 0x14DDA8u;
label_14dda8:
    // 0x14dda8: 0x44926800  mtc1        $s2, $f13
    ctx->pc = 0x14dda8u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_14ddac:
    // 0x14ddac: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14ddacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_14ddb0:
    // 0x14ddb0: 0xc052e4a  jal         func_14B928
label_14ddb4:
    if (ctx->pc == 0x14DDB4u) {
        ctx->pc = 0x14DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDB0u;
        // 0x14ddb4: 0x13202b  sltu        $a0, $zero, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DDB8u;
        goto label_14ddb8;
    }
    ctx->pc = 0x14DDB0u;
    SET_GPR_U32(ctx, 31, 0x14DDB8u);
    ctx->pc = 0x14DDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DDB0u;
    // 0x14ddb4: 0x13202b  sltu        $a0, $zero, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B928u, 0x14DDB0u, 0x14DDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DDB8u;
label_14ddb8:
    // 0x14ddb8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14ddb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14ddbc:
    // 0x14ddbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14ddbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14ddc0:
    // 0x14ddc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14ddc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14ddc4:
    // 0x14ddc4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14ddc4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14ddc8:
    // 0x14ddc8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14ddc8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_14ddcc:
    // 0x14ddcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14ddccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14ddd0:
    // 0x14ddd0: 0x3e00008  jr          $ra
label_14ddd4:
    if (ctx->pc == 0x14DDD4u) {
        ctx->pc = 0x14DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDD0u;
        // 0x14ddd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DDD8u;
        goto label_14ddd8;
    }
    ctx->pc = 0x14DDD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDD0u;
        // 0x14ddd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DDD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DDD8u;
label_14ddd8:
    // 0x14ddd8: 0x324f0001  andi        $t7, $s2, 0x1
    ctx->pc = 0x14ddd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_14dddc:
    // 0x14dddc: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14dddcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_14dde0:
    // 0x14dde0: 0x448f6800  mtc1        $t7, $f13
    ctx->pc = 0x14dde0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_14dde4:
    // 0x14dde4: 0x46806b60  cvt.s.w     $f13, $f13
    ctx->pc = 0x14dde4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[13], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
label_14dde8:
    // 0x14dde8: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_14ddec:
    if (ctx->pc == 0x14DDECu) {
        ctx->pc = 0x14DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDE8u;
        // 0x14ddec: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DDF0u;
        goto label_14ddf0;
    }
    ctx->pc = 0x14DDE8u;
    {
        const bool branch_taken_0x14dde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDE8u;
        // 0x14ddec: 0x460d6b40  add.s       $f13, $f13, $f13 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14dde8) {
            ctx->pc = 0x14DDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ddb0;
        }
    }
    ctx->pc = 0x14DDF0u;
label_14ddf0:
    // 0x14ddf0: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x14ddf0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_14ddf4:
    // 0x14ddf4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14ddf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14ddf8:
    // 0x14ddf8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_14ddfc:
    if (ctx->pc == 0x14DDFCu) {
        ctx->pc = 0x14DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDF8u;
        // 0x14ddfc: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x14DE00u;
        goto label_fallthrough_0x14ddf8;
    }
    ctx->pc = 0x14DDF8u;
    {
        const bool branch_taken_0x14ddf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DDF8u;
        // 0x14ddfc: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ddf8) {
            ctx->pc = 0x14DDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14dda0;
        }
    }
label_fallthrough_0x14ddf8:
    ctx->pc = 0x14DE00u;
}
