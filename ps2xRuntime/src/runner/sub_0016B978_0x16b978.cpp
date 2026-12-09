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

// Function: sub_0016B978
// Address: 0x16b978 - 0x16bb60
void sub_0016B978_0x16b978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B978_0x16b978");
#endif

    switch (ctx->pc) {
        case 0x16b978u: goto label_16b978;
        case 0x16b97cu: goto label_16b97c;
        case 0x16b980u: goto label_16b980;
        case 0x16b984u: goto label_16b984;
        case 0x16b988u: goto label_16b988;
        case 0x16b98cu: goto label_16b98c;
        case 0x16b990u: goto label_16b990;
        case 0x16b994u: goto label_16b994;
        case 0x16b998u: goto label_16b998;
        case 0x16b99cu: goto label_16b99c;
        case 0x16b9a0u: goto label_16b9a0;
        case 0x16b9a4u: goto label_16b9a4;
        case 0x16b9a8u: goto label_16b9a8;
        case 0x16b9acu: goto label_16b9ac;
        case 0x16b9b0u: goto label_16b9b0;
        case 0x16b9b4u: goto label_16b9b4;
        case 0x16b9b8u: goto label_16b9b8;
        case 0x16b9bcu: goto label_16b9bc;
        case 0x16b9c0u: goto label_16b9c0;
        case 0x16b9c4u: goto label_16b9c4;
        case 0x16b9c8u: goto label_16b9c8;
        case 0x16b9ccu: goto label_16b9cc;
        case 0x16b9d0u: goto label_16b9d0;
        case 0x16b9d4u: goto label_16b9d4;
        case 0x16b9d8u: goto label_16b9d8;
        case 0x16b9dcu: goto label_16b9dc;
        case 0x16b9e0u: goto label_16b9e0;
        case 0x16b9e4u: goto label_16b9e4;
        case 0x16b9e8u: goto label_16b9e8;
        case 0x16b9ecu: goto label_16b9ec;
        case 0x16b9f0u: goto label_16b9f0;
        case 0x16b9f4u: goto label_16b9f4;
        case 0x16b9f8u: goto label_16b9f8;
        case 0x16b9fcu: goto label_16b9fc;
        case 0x16ba00u: goto label_16ba00;
        case 0x16ba04u: goto label_16ba04;
        case 0x16ba08u: goto label_16ba08;
        case 0x16ba0cu: goto label_16ba0c;
        case 0x16ba10u: goto label_16ba10;
        case 0x16ba14u: goto label_16ba14;
        case 0x16ba18u: goto label_16ba18;
        case 0x16ba1cu: goto label_16ba1c;
        case 0x16ba20u: goto label_16ba20;
        case 0x16ba24u: goto label_16ba24;
        case 0x16ba28u: goto label_16ba28;
        case 0x16ba2cu: goto label_16ba2c;
        case 0x16ba30u: goto label_16ba30;
        case 0x16ba34u: goto label_16ba34;
        case 0x16ba38u: goto label_16ba38;
        case 0x16ba3cu: goto label_16ba3c;
        case 0x16ba40u: goto label_16ba40;
        case 0x16ba44u: goto label_16ba44;
        case 0x16ba48u: goto label_16ba48;
        case 0x16ba4cu: goto label_16ba4c;
        case 0x16ba50u: goto label_16ba50;
        case 0x16ba54u: goto label_16ba54;
        case 0x16ba58u: goto label_16ba58;
        case 0x16ba5cu: goto label_16ba5c;
        case 0x16ba60u: goto label_16ba60;
        case 0x16ba64u: goto label_16ba64;
        case 0x16ba68u: goto label_16ba68;
        case 0x16ba6cu: goto label_16ba6c;
        case 0x16ba70u: goto label_16ba70;
        case 0x16ba74u: goto label_16ba74;
        case 0x16ba78u: goto label_16ba78;
        case 0x16ba7cu: goto label_16ba7c;
        case 0x16ba80u: goto label_16ba80;
        case 0x16ba84u: goto label_16ba84;
        case 0x16ba88u: goto label_16ba88;
        case 0x16ba8cu: goto label_16ba8c;
        case 0x16ba90u: goto label_16ba90;
        case 0x16ba94u: goto label_16ba94;
        case 0x16ba98u: goto label_16ba98;
        case 0x16ba9cu: goto label_16ba9c;
        case 0x16baa0u: goto label_16baa0;
        case 0x16baa4u: goto label_16baa4;
        case 0x16baa8u: goto label_16baa8;
        case 0x16baacu: goto label_16baac;
        case 0x16bab0u: goto label_16bab0;
        case 0x16bab4u: goto label_16bab4;
        case 0x16bab8u: goto label_16bab8;
        case 0x16babcu: goto label_16babc;
        case 0x16bac0u: goto label_16bac0;
        case 0x16bac4u: goto label_16bac4;
        case 0x16bac8u: goto label_16bac8;
        case 0x16baccu: goto label_16bacc;
        case 0x16bad0u: goto label_16bad0;
        case 0x16bad4u: goto label_16bad4;
        case 0x16bad8u: goto label_16bad8;
        case 0x16badcu: goto label_16badc;
        case 0x16bae0u: goto label_16bae0;
        case 0x16bae4u: goto label_16bae4;
        case 0x16bae8u: goto label_16bae8;
        case 0x16baecu: goto label_16baec;
        case 0x16baf0u: goto label_16baf0;
        case 0x16baf4u: goto label_16baf4;
        case 0x16baf8u: goto label_16baf8;
        case 0x16bafcu: goto label_16bafc;
        case 0x16bb00u: goto label_16bb00;
        case 0x16bb04u: goto label_16bb04;
        case 0x16bb08u: goto label_16bb08;
        case 0x16bb0cu: goto label_16bb0c;
        case 0x16bb10u: goto label_16bb10;
        case 0x16bb14u: goto label_16bb14;
        case 0x16bb18u: goto label_16bb18;
        case 0x16bb1cu: goto label_16bb1c;
        case 0x16bb20u: goto label_16bb20;
        case 0x16bb24u: goto label_16bb24;
        case 0x16bb28u: goto label_16bb28;
        case 0x16bb2cu: goto label_16bb2c;
        case 0x16bb30u: goto label_16bb30;
        case 0x16bb34u: goto label_16bb34;
        case 0x16bb38u: goto label_16bb38;
        case 0x16bb3cu: goto label_16bb3c;
        case 0x16bb40u: goto label_16bb40;
        case 0x16bb44u: goto label_16bb44;
        case 0x16bb48u: goto label_16bb48;
        case 0x16bb4cu: goto label_16bb4c;
        case 0x16bb50u: goto label_16bb50;
        case 0x16bb54u: goto label_16bb54;
        case 0x16bb58u: goto label_16bb58;
        case 0x16bb5cu: goto label_16bb5c;
        default: break;
    }

    ctx->pc = 0x16b978u;

label_16b978:
    // 0x16b978: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x16b978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_16b97c:
    // 0x16b97c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x16b97cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
label_16b980:
    // 0x16b980: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x16b980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_16b984:
    // 0x16b984: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x16b984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_16b988:
    // 0x16b988: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x16b988u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_16b98c:
    // 0x16b98c: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x16b98cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_16b990:
    // 0x16b990: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x16b990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_16b994:
    // 0x16b994: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x16b994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_16b998:
    // 0x16b998: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x16b998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
label_16b99c:
    // 0x16b99c: 0x908f0001  lbu         $t7, 0x1($a0)
    ctx->pc = 0x16b99cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_16b9a0:
    // 0x16b9a0: 0x15e00045  bnez        $t7, . + 4 + (0x45 << 2)
label_16b9a4:
    if (ctx->pc == 0x16B9A4u) {
        ctx->pc = 0x16B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9A0u;
        // 0x16b9a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B9A8u;
        goto label_16b9a8;
    }
    ctx->pc = 0x16B9A0u;
    {
        const bool branch_taken_0x16b9a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9A0u;
        // 0x16b9a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b9a0) {
            ctx->pc = 0x16BAB8u;
            goto label_16bab8;
        }
    }
    ctx->pc = 0x16B9A8u;
label_16b9a8:
    // 0x16b9a8: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x16b9a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_16b9ac:
    // 0x16b9ac: 0x55e00043  bnel        $t7, $zero, . + 4 + (0x43 << 2)
label_16b9b0:
    if (ctx->pc == 0x16B9B0u) {
        ctx->pc = 0x16B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9ACu;
        // 0x16b9b0: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B9B4u;
        goto label_16b9b4;
    }
    ctx->pc = 0x16B9ACu;
    {
        const bool branch_taken_0x16b9ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16b9ac) {
            ctx->pc = 0x16B9B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16B9ACu;
            // 0x16b9b0: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BABCu;
            goto label_16babc;
        }
    }
    ctx->pc = 0x16B9B4u;
label_16b9b4:
    // 0x16b9b4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x16b9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16b9b8:
    // 0x16b9b8: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x16b9b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
label_16b9bc:
    // 0x16b9bc: 0x8c8400ec  lw          $a0, 0xEC($a0)
    ctx->pc = 0x16b9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
label_16b9c0:
    // 0x16b9c0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_16b9c4:
    if (ctx->pc == 0x16B9C4u) {
        ctx->pc = 0x16B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9C0u;
        // 0x16b9c4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B9C8u;
        goto label_16b9c8;
    }
    ctx->pc = 0x16B9C0u;
    {
        const bool branch_taken_0x16b9c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9C0u;
        // 0x16b9c4: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b9c0) {
            ctx->pc = 0x16B9D8u;
            goto label_16b9d8;
        }
    }
    ctx->pc = 0x16B9C8u;
label_16b9c8:
    // 0x16b9c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16b9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16b9cc:
    // 0x16b9cc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x16b9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_16b9d0:
    // 0x16b9d0: 0x1e0f809  jalr        $t7
label_16b9d4:
    if (ctx->pc == 0x16B9D4u) {
        ctx->pc = 0x16B9D8u;
        goto label_16b9d8;
    }
    ctx->pc = 0x16B9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16B9D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B9D0u, 0x16B9D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16B9D8u;
label_16b9d8:
    // 0x16b9d8: 0xc6000104  lwc1        $f0, 0x104($s0)
    ctx->pc = 0x16b9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16b9dc:
    // 0x16b9dc: 0xc6010108  lwc1        $f1, 0x108($s0)
    ctx->pc = 0x16b9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16b9e0:
    // 0x16b9e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16b9e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_16b9e4:
    // 0x16b9e4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16b9e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16b9e8:
    // 0x16b9e8: 0x45000025  bc1f        . + 4 + (0x25 << 2)
label_16b9ec:
    if (ctx->pc == 0x16B9ECu) {
        ctx->pc = 0x16B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9E8u;
        // 0x16b9ec: 0x3c13002c  lui         $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16B9F0u;
        goto label_16b9f0;
    }
    ctx->pc = 0x16B9E8u;
    {
        const bool branch_taken_0x16b9e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9E8u;
        // 0x16b9ec: 0x3c13002c  lui         $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b9e8) {
            ctx->pc = 0x16BA80u;
            goto label_16ba80;
        }
    }
    ctx->pc = 0x16B9F0u;
label_16b9f0:
    // 0x16b9f0: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x16b9f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
label_16b9f4:
    // 0x16b9f4: 0x267131f0  addiu       $s1, $s3, 0x31F0
    ctx->pc = 0x16b9f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 12784));
label_16b9f8:
    // 0x16b9f8: 0x26543230  addiu       $s4, $s2, 0x3230
    ctx->pc = 0x16b9f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 12848));
label_16b9fc:
    // 0x16b9fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16b9fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16ba00:
    // 0x16ba00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16ba00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16ba04:
    // 0x16ba04: 0xc05af76  jal         func_16BDD8
label_16ba08:
    if (ctx->pc == 0x16BA08u) {
        ctx->pc = 0x16BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA04u;
        // 0x16ba08: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BA0Cu;
        goto label_16ba0c;
    }
    ctx->pc = 0x16BA04u;
    SET_GPR_U32(ctx, 31, 0x16BA0Cu);
    ctx->pc = 0x16BA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA04u;
    // 0x16ba08: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BDD8u, 0x16BA04u, 0x16BA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA0Cu;
label_16ba0c:
    // 0x16ba0c: 0xc6010104  lwc1        $f1, 0x104($s0)
    ctx->pc = 0x16ba0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16ba10:
    // 0x16ba10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16ba10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16ba14:
    // 0x16ba14: 0xc6000108  lwc1        $f0, 0x108($s0)
    ctx->pc = 0x16ba14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16ba18:
    // 0x16ba18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x16ba18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_16ba1c:
    // 0x16ba1c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x16ba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_16ba20:
    // 0x16ba20: 0x8e0400f4  lw          $a0, 0xF4($s0)
    ctx->pc = 0x16ba20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_16ba24:
    // 0x16ba24: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x16ba24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_16ba28:
    // 0x16ba28: 0xe6000108  swc1        $f0, 0x108($s0)
    ctx->pc = 0x16ba28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
label_16ba2c:
    // 0x16ba2c: 0x7a6f31f0  lq          $t7, 0x31F0($s3)
    ctx->pc = 0x16ba2cu;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 19), 12784)));
label_16ba30:
    // 0x16ba30: 0x7a2e0010  lq          $t6, 0x10($s1)
    ctx->pc = 0x16ba30u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_16ba34:
    // 0x16ba34: 0x7a2d0020  lq          $t5, 0x20($s1)
    ctx->pc = 0x16ba34u;
    SET_GPR_VEC(ctx, 13, READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_16ba38:
    // 0x16ba38: 0x7a2c0030  lq          $t4, 0x30($s1)
    ctx->pc = 0x16ba38u;
    SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 17), 48)));
label_16ba3c:
    // 0x16ba3c: 0x7a4b3230  lq          $t3, 0x3230($s2)
    ctx->pc = 0x16ba3cu;
    SET_GPR_VEC(ctx, 11, READ128(ADD32(GPR_U32(ctx, 18), 12848)));
label_16ba40:
    // 0x16ba40: 0x7a8a0010  lq          $t2, 0x10($s4)
    ctx->pc = 0x16ba40u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 20), 16)));
label_16ba44:
    // 0x16ba44: 0x7faf0000  sq          $t7, 0x0($sp)
    ctx->pc = 0x16ba44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 15));
label_16ba48:
    // 0x16ba48: 0x7fae0010  sq          $t6, 0x10($sp)
    ctx->pc = 0x16ba48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 14));
label_16ba4c:
    // 0x16ba4c: 0x7fad0020  sq          $t5, 0x20($sp)
    ctx->pc = 0x16ba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 13));
label_16ba50:
    // 0x16ba50: 0x7fac0030  sq          $t4, 0x30($sp)
    ctx->pc = 0x16ba50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 12));
label_16ba54:
    // 0x16ba54: 0x7fab0040  sq          $t3, 0x40($sp)
    ctx->pc = 0x16ba54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 11));
label_16ba58:
    // 0x16ba58: 0xc05b568  jal         func_16D5A0
label_16ba5c:
    if (ctx->pc == 0x16BA5Cu) {
        ctx->pc = 0x16BA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA58u;
        // 0x16ba5c: 0x7faa0050  sq          $t2, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BA60u;
        goto label_16ba60;
    }
    ctx->pc = 0x16BA58u;
    SET_GPR_U32(ctx, 31, 0x16BA60u);
    ctx->pc = 0x16BA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA58u;
    // 0x16ba5c: 0x7faa0050  sq          $t2, 0x50($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D5A0u, 0x16BA58u, 0x16BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA60u;
label_16ba60:
    // 0x16ba60: 0xc05af86  jal         func_16BE18
label_16ba64:
    if (ctx->pc == 0x16BA64u) {
        ctx->pc = 0x16BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA60u;
        // 0x16ba64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BA68u;
        goto label_16ba68;
    }
    ctx->pc = 0x16BA60u;
    SET_GPR_U32(ctx, 31, 0x16BA68u);
    ctx->pc = 0x16BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BA60u;
    // 0x16ba64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BE18u, 0x16BA60u, 0x16BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BA68u;
label_16ba68:
    // 0x16ba68: 0xc6000104  lwc1        $f0, 0x104($s0)
    ctx->pc = 0x16ba68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16ba6c:
    // 0x16ba6c: 0xc6010108  lwc1        $f1, 0x108($s0)
    ctx->pc = 0x16ba6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16ba70:
    // 0x16ba70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16ba70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_16ba74:
    // 0x16ba74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x16ba74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_16ba78:
    // 0x16ba78: 0x4501ffe1  bc1t        . + 4 + (-0x1F << 2)
label_16ba7c:
    if (ctx->pc == 0x16BA7Cu) {
        ctx->pc = 0x16BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA78u;
        // 0x16ba7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BA80u;
        goto label_16ba80;
    }
    ctx->pc = 0x16BA78u;
    {
        const bool branch_taken_0x16ba78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA78u;
        // 0x16ba7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ba78) {
            ctx->pc = 0x16BA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ba00;
        }
    }
    ctx->pc = 0x16BA80u;
label_16ba80:
    // 0x16ba80: 0x8e0400ec  lw          $a0, 0xEC($s0)
    ctx->pc = 0x16ba80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_16ba84:
    // 0x16ba84: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_16ba88:
    if (ctx->pc == 0x16BA88u) {
        ctx->pc = 0x16BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BA84u;
        // 0x16ba88: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BA8Cu;
        goto label_16ba8c;
    }
    ctx->pc = 0x16BA84u;
    {
        const bool branch_taken_0x16ba84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ba84) {
            ctx->pc = 0x16BA88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BA84u;
            // 0x16ba88: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BAA4u;
            goto label_16baa4;
        }
    }
    ctx->pc = 0x16BA8Cu;
label_16ba8c:
    // 0x16ba8c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16ba8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ba90:
    // 0x16ba90: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x16ba90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_16ba94:
    // 0x16ba94: 0x1e0f809  jalr        $t7
label_16ba98:
    if (ctx->pc == 0x16BA98u) {
        ctx->pc = 0x16BA9Cu;
        goto label_16ba9c;
    }
    ctx->pc = 0x16BA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16BA9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BA94u, 0x16BA9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BA9Cu;
label_16ba9c:
    // 0x16ba9c: 0xc6010108  lwc1        $f1, 0x108($s0)
    ctx->pc = 0x16ba9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16baa0:
    // 0x16baa0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x16baa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16baa4:
    // 0x16baa4: 0xc5e0004c  lwc1        $f0, 0x4C($t7)
    ctx->pc = 0x16baa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16baa8:
    // 0x16baa8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16baa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_16baac:
    // 0x16baac: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x16baacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_16bab0:
    // 0x16bab0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x16bab0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_16bab4:
    // 0x16bab4: 0xe6000108  swc1        $f0, 0x108($s0)
    ctx->pc = 0x16bab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 264), bits); }
label_16bab8:
    // 0x16bab8: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x16bab8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_16babc:
    // 0x16babc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x16babcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_16bac0:
    // 0x16bac0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x16bac0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_16bac4:
    // 0x16bac4: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x16bac4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_16bac8:
    // 0x16bac8: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x16bac8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_16bacc:
    // 0x16bacc: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x16baccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_16bad0:
    // 0x16bad0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x16bad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_16bad4:
    // 0x16bad4: 0x3e00008  jr          $ra
label_16bad8:
    if (ctx->pc == 0x16BAD8u) {
        ctx->pc = 0x16BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BAD4u;
        // 0x16bad8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BADCu;
        goto label_16badc;
    }
    ctx->pc = 0x16BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BAD4u;
        // 0x16bad8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BADCu;
label_16badc:
    // 0x16badc: 0x0  nop
    ctx->pc = 0x16badcu;
    // NOP
label_16bae0:
    // 0x16bae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16bae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16bae4:
    // 0x16bae4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16bae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16bae8:
    // 0x16bae8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16bae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16baec:
    // 0x16baec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16baecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16baf0:
    // 0x16baf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16baf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16baf4:
    // 0x16baf4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16baf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_16baf8:
    // 0x16baf8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x16baf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16bafc:
    // 0x16bafc: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x16bafcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_16bb00:
    // 0x16bb00: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
label_16bb04:
    if (ctx->pc == 0x16BB04u) {
        ctx->pc = 0x16BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB00u;
        // 0x16bb04: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BB08u;
        goto label_16bb08;
    }
    ctx->pc = 0x16BB00u;
    {
        const bool branch_taken_0x16bb00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x16BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB00u;
        // 0x16bb04: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bb00) {
            ctx->pc = 0x16BB48u;
            goto label_16bb48;
        }
    }
    ctx->pc = 0x16BB08u;
label_16bb08:
    // 0x16bb08: 0x8c8f00e0  lw          $t7, 0xE0($a0)
    ctx->pc = 0x16bb08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
label_16bb0c:
    // 0x16bb0c: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_16bb10:
    if (ctx->pc == 0x16BB10u) {
        ctx->pc = 0x16BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB0Cu;
        // 0x16bb10: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BB14u;
        goto label_16bb14;
    }
    ctx->pc = 0x16BB0Cu;
    {
        const bool branch_taken_0x16bb0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB0Cu;
        // 0x16bb10: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bb0c) {
            ctx->pc = 0x16BB48u;
            goto label_16bb48;
        }
    }
    ctx->pc = 0x16BB14u;
label_16bb14:
    // 0x16bb14: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x16bb14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16bb18:
    // 0x16bb18: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x16bb18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_16bb1c:
    // 0x16bb1c: 0x1c0f809  jalr        $t6
label_16bb20:
    if (ctx->pc == 0x16BB20u) {
        ctx->pc = 0x16BB24u;
        goto label_16bb24;
    }
    ctx->pc = 0x16BB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16BB24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BB1Cu, 0x16BB24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BB24u;
label_16bb24:
    // 0x16bb24: 0x8e0400f4  lw          $a0, 0xF4($s0)
    ctx->pc = 0x16bb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_16bb28:
    // 0x16bb28: 0xae12011c  sw          $s2, 0x11C($s0)
    ctx->pc = 0x16bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 18));
label_16bb2c:
    // 0x16bb2c: 0xc05be06  jal         func_16F818
label_16bb30:
    if (ctx->pc == 0x16BB30u) {
        ctx->pc = 0x16BB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB2Cu;
        // 0x16bb30: 0xae110120  sw          $s1, 0x120($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BB34u;
        goto label_16bb34;
    }
    ctx->pc = 0x16BB2Cu;
    SET_GPR_U32(ctx, 31, 0x16BB34u);
    ctx->pc = 0x16BB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB2Cu;
    // 0x16bb30: 0xae110120  sw          $s1, 0x120($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F818u, 0x16BB2Cu, 0x16BB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16BB34u;
label_16bb34:
    // 0x16bb34: 0x8e0400e0  lw          $a0, 0xE0($s0)
    ctx->pc = 0x16bb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
label_16bb38:
    // 0x16bb38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x16bb38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16bb3c:
    // 0x16bb3c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x16bb3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_16bb40:
    // 0x16bb40: 0x1e0f809  jalr        $t7
label_16bb44:
    if (ctx->pc == 0x16BB44u) {
        ctx->pc = 0x16BB48u;
        goto label_16bb48;
    }
    ctx->pc = 0x16BB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16BB48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BB40u, 0x16BB48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16BB48u;
label_16bb48:
    // 0x16bb48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16bb48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16bb4c:
    // 0x16bb4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16bb4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16bb50:
    // 0x16bb50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16bb50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16bb54:
    // 0x16bb54: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16bb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16bb58:
    // 0x16bb58: 0x3e00008  jr          $ra
label_16bb5c:
    if (ctx->pc == 0x16BB5Cu) {
        ctx->pc = 0x16BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB58u;
        // 0x16bb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16BB60u;
        goto label_fallthrough_0x16bb58;
    }
    ctx->pc = 0x16BB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB58u;
        // 0x16bb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16bb58:
    ctx->pc = 0x16BB60u;
}
