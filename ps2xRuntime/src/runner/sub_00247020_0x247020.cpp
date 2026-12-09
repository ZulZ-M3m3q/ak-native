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

// Function: sub_00247020
// Address: 0x247020 - 0x247168
void sub_00247020_0x247020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247020_0x247020");
#endif

    switch (ctx->pc) {
        case 0x247020u: goto label_247020;
        case 0x247024u: goto label_247024;
        case 0x247028u: goto label_247028;
        case 0x24702cu: goto label_24702c;
        case 0x247030u: goto label_247030;
        case 0x247034u: goto label_247034;
        case 0x247038u: goto label_247038;
        case 0x24703cu: goto label_24703c;
        case 0x247040u: goto label_247040;
        case 0x247044u: goto label_247044;
        case 0x247048u: goto label_247048;
        case 0x24704cu: goto label_24704c;
        case 0x247050u: goto label_247050;
        case 0x247054u: goto label_247054;
        case 0x247058u: goto label_247058;
        case 0x24705cu: goto label_24705c;
        case 0x247060u: goto label_247060;
        case 0x247064u: goto label_247064;
        case 0x247068u: goto label_247068;
        case 0x24706cu: goto label_24706c;
        case 0x247070u: goto label_247070;
        case 0x247074u: goto label_247074;
        case 0x247078u: goto label_247078;
        case 0x24707cu: goto label_24707c;
        case 0x247080u: goto label_247080;
        case 0x247084u: goto label_247084;
        case 0x247088u: goto label_247088;
        case 0x24708cu: goto label_24708c;
        case 0x247090u: goto label_247090;
        case 0x247094u: goto label_247094;
        case 0x247098u: goto label_247098;
        case 0x24709cu: goto label_24709c;
        case 0x2470a0u: goto label_2470a0;
        case 0x2470a4u: goto label_2470a4;
        case 0x2470a8u: goto label_2470a8;
        case 0x2470acu: goto label_2470ac;
        case 0x2470b0u: goto label_2470b0;
        case 0x2470b4u: goto label_2470b4;
        case 0x2470b8u: goto label_2470b8;
        case 0x2470bcu: goto label_2470bc;
        case 0x2470c0u: goto label_2470c0;
        case 0x2470c4u: goto label_2470c4;
        case 0x2470c8u: goto label_2470c8;
        case 0x2470ccu: goto label_2470cc;
        case 0x2470d0u: goto label_2470d0;
        case 0x2470d4u: goto label_2470d4;
        case 0x2470d8u: goto label_2470d8;
        case 0x2470dcu: goto label_2470dc;
        case 0x2470e0u: goto label_2470e0;
        case 0x2470e4u: goto label_2470e4;
        case 0x2470e8u: goto label_2470e8;
        case 0x2470ecu: goto label_2470ec;
        case 0x2470f0u: goto label_2470f0;
        case 0x2470f4u: goto label_2470f4;
        case 0x2470f8u: goto label_2470f8;
        case 0x2470fcu: goto label_2470fc;
        case 0x247100u: goto label_247100;
        case 0x247104u: goto label_247104;
        case 0x247108u: goto label_247108;
        case 0x24710cu: goto label_24710c;
        case 0x247110u: goto label_247110;
        case 0x247114u: goto label_247114;
        case 0x247118u: goto label_247118;
        case 0x24711cu: goto label_24711c;
        case 0x247120u: goto label_247120;
        case 0x247124u: goto label_247124;
        case 0x247128u: goto label_247128;
        case 0x24712cu: goto label_24712c;
        case 0x247130u: goto label_247130;
        case 0x247134u: goto label_247134;
        case 0x247138u: goto label_247138;
        case 0x24713cu: goto label_24713c;
        case 0x247140u: goto label_247140;
        case 0x247144u: goto label_247144;
        case 0x247148u: goto label_247148;
        case 0x24714cu: goto label_24714c;
        case 0x247150u: goto label_247150;
        case 0x247154u: goto label_247154;
        case 0x247158u: goto label_247158;
        case 0x24715cu: goto label_24715c;
        case 0x247160u: goto label_247160;
        case 0x247164u: goto label_247164;
        default: break;
    }

    ctx->pc = 0x247020u;

label_247020:
    // 0x247020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_247024:
    // 0x247024: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247028:
    // 0x247028: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_24702c:
    // 0x24702c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24702cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247030:
    // 0x247030: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247034:
    // 0x247034: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247034u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247038:
    // 0x247038: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x247038u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_24703c:
    // 0x24703c: 0x8caf003c  lw          $t7, 0x3C($a1)
    ctx->pc = 0x24703cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_247040:
    // 0x247040: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247044:
    // 0x247044: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247044u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247048:
    // 0x247048: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x247048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_24704c:
    // 0x24704c: 0x40f809  jalr        $v0
label_247050:
    if (ctx->pc == 0x247050u) {
        ctx->pc = 0x247050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24704Cu;
        // 0x247050: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247054u;
        goto label_247054;
    }
    ctx->pc = 0x24704Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x247054u);
        ctx->pc = 0x247050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24704Cu;
        // 0x247050: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24704Cu, 0x247054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247054u;
label_247054:
    // 0x247054: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x247054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_247058:
    // 0x247058: 0x144f002d  bne         $v0, $t7, . + 4 + (0x2D << 2)
label_24705c:
    if (ctx->pc == 0x24705Cu) {
        ctx->pc = 0x24705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247058u;
        // 0x24705c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247060u;
        goto label_247060;
    }
    ctx->pc = 0x247058u;
    {
        const bool branch_taken_0x247058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x24705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247058u;
        // 0x24705c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247058) {
            ctx->pc = 0x247110u;
            goto label_247110;
        }
    }
    ctx->pc = 0x247060u;
label_247060:
    // 0x247060: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247064:
    // 0x247064: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247068:
    // 0x247068: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247068u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24706c:
    // 0x24706c: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x24706cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247070:
    // 0x247070: 0x1e0f809  jalr        $t7
label_247074:
    if (ctx->pc == 0x247074u) {
        ctx->pc = 0x247078u;
        goto label_247078;
    }
    ctx->pc = 0x247070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247078u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247070u, 0x247078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247078u;
label_247078:
    // 0x247078: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x247078u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_24707c:
    // 0x24707c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x24707cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_247080:
    // 0x247080: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x247080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_247084:
    // 0x247084: 0x45000018  bc1f        . + 4 + (0x18 << 2)
label_247088:
    if (ctx->pc == 0x247088u) {
        ctx->pc = 0x247088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247084u;
        // 0x247088: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24708Cu;
        goto label_24708c;
    }
    ctx->pc = 0x247084u;
    {
        const bool branch_taken_0x247084 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x247088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247084u;
        // 0x247088: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247084) {
            ctx->pc = 0x2470E8u;
            goto label_2470e8;
        }
    }
    ctx->pc = 0x24708Cu;
label_24708c:
    // 0x24708c: 0xc08f07c  jal         func_23C1F0
label_247090:
    if (ctx->pc == 0x247090u) {
        ctx->pc = 0x247094u;
        goto label_247094;
    }
    ctx->pc = 0x24708Cu;
    SET_GPR_U32(ctx, 31, 0x247094u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x24708Cu, 0x247094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247094u;
label_247094:
    // 0x247094: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x247094u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
label_247098:
    // 0x247098: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247098u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_24709c:
    // 0x24709c: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x24709cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2470a0:
    // 0x2470a0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2470a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2470a4:
    // 0x2470a4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2470a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2470a8:
    // 0x2470a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2470a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2470ac:
    // 0x2470ac: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2470acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2470b0:
    // 0x2470b0: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x2470b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_2470b4:
    // 0x2470b4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2470b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2470b8:
    // 0x2470b8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2470b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2470bc:
    // 0x2470bc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2470bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2470c0:
    // 0x2470c0: 0x1c0f809  jalr        $t6
label_2470c4:
    if (ctx->pc == 0x2470C4u) {
        ctx->pc = 0x2470C8u;
        goto label_2470c8;
    }
    ctx->pc = 0x2470C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2470C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2470C0u, 0x2470C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2470C8u;
label_2470c8:
    // 0x2470c8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2470c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2470cc:
    // 0x2470cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2470ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2470d0:
    // 0x2470d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2470d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2470d4:
    // 0x2470d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x2470d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2470d8:
    // 0x2470d8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x2470d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_2470dc:
    // 0x2470dc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x2470dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2470e0:
    // 0x2470e0: 0x3e00008  jr          $ra
label_2470e4:
    if (ctx->pc == 0x2470E4u) {
        ctx->pc = 0x2470E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470E0u;
        // 0x2470e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2470E8u;
        goto label_2470e8;
    }
    ctx->pc = 0x2470E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2470E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470E0u;
        // 0x2470e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2470E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2470E8u;
label_2470e8:
    // 0x2470e8: 0xc08f07c  jal         func_23C1F0
label_2470ec:
    if (ctx->pc == 0x2470ECu) {
        ctx->pc = 0x2470ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2470E8u;
        // 0x2470ec: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2470F0u;
        goto label_2470f0;
    }
    ctx->pc = 0x2470E8u;
    SET_GPR_U32(ctx, 31, 0x2470F0u);
    ctx->pc = 0x2470ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2470E8u;
    // 0x2470ec: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2470E8u, 0x2470F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2470F0u;
label_2470f0:
    // 0x2470f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2470f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2470f4:
    // 0x2470f4: 0xe454000c  swc1        $f20, 0xC($v0)
    ctx->pc = 0x2470f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_2470f8:
    // 0x2470f8: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2470f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2470fc:
    // 0x2470fc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2470fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247100:
    // 0x247100: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247100u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247104:
    // 0x247104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x247104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_247108:
    // 0x247108: 0x1000ffea  b           . + 4 + (-0x16 << 2)
label_24710c:
    if (ctx->pc == 0x24710Cu) {
        ctx->pc = 0x24710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247108u;
        // 0x24710c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247110u;
        goto label_247110;
    }
    ctx->pc = 0x247108u;
    {
        const bool branch_taken_0x247108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247108u;
        // 0x24710c: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247108) {
            ctx->pc = 0x2470B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2470b4;
        }
    }
    ctx->pc = 0x247110u;
label_247110:
    // 0x247110: 0xc08f07c  jal         func_23C1F0
label_247114:
    if (ctx->pc == 0x247114u) {
        ctx->pc = 0x247118u;
        goto label_247118;
    }
    ctx->pc = 0x247110u;
    SET_GPR_U32(ctx, 31, 0x247118u);
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247110u, 0x247118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247118u;
label_247118:
    // 0x247118: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247118u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_24711c:
    // 0x24711c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24711cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_247120:
    // 0x247120: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247124:
    // 0x247124: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247124u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247128:
    // 0x247128: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x247128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_24712c:
    // 0x24712c: 0x40f809  jalr        $v0
label_247130:
    if (ctx->pc == 0x247130u) {
        ctx->pc = 0x247134u;
        goto label_247134;
    }
    ctx->pc = 0x24712Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x247134u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24712Cu, 0x247134u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247134u;
label_247134:
    // 0x247134: 0xc07f568  jal         func_1FD5A0
label_247138:
    if (ctx->pc == 0x247138u) {
        ctx->pc = 0x247138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247134u;
        // 0x247138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24713Cu;
        goto label_24713c;
    }
    ctx->pc = 0x247134u;
    SET_GPR_U32(ctx, 31, 0x24713Cu);
    ctx->pc = 0x247138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247134u;
    // 0x247138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD5A0u, 0x247134u, 0x24713Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24713Cu;
label_24713c:
    // 0x24713c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24713cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247140:
    // 0x247140: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x247140u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_247144:
    // 0x247144: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x247144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_247148:
    // 0x247148: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_24714c:
    // 0x24714c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x24714cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247150:
    // 0x247150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x247150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247154:
    // 0x247154: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247158:
    // 0x247158: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247158u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_24715c:
    // 0x24715c: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
label_247160:
    if (ctx->pc == 0x247160u) {
        ctx->pc = 0x247160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24715Cu;
        // 0x247160: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247164u;
        goto label_247164;
    }
    ctx->pc = 0x24715Cu;
    {
        const bool branch_taken_0x24715c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24715Cu;
        // 0x247160: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24715c) {
            ctx->pc = 0x2470BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2470bc;
        }
    }
    ctx->pc = 0x247164u;
label_247164:
    // 0x247164: 0x0  nop
    ctx->pc = 0x247164u;
    // NOP
    ctx->pc = 0x247168u;
}
