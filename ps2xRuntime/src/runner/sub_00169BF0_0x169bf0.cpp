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

// Function: sub_00169BF0
// Address: 0x169bf0 - 0x169dd0
void sub_00169BF0_0x169bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169BF0_0x169bf0");
#endif

    switch (ctx->pc) {
        case 0x169c9cu: goto label_169c9c;
        case 0x169ca8u: goto label_169ca8;
        case 0x169cb8u: goto label_169cb8;
        case 0x169cccu: goto label_169ccc;
        case 0x169ce0u: goto label_169ce0;
        case 0x169cecu: goto label_169cec;
        case 0x169cf4u: goto label_169cf4;
        case 0x169d2cu: goto label_169d2c;
        case 0x169d50u: goto label_169d50;
        case 0x169d5cu: goto label_169d5c;
        case 0x169d84u: goto label_169d84;
        case 0x169d8cu: goto label_169d8c;
        case 0x169d94u: goto label_169d94;
        case 0x169da0u: goto label_169da0;
        case 0x169db0u: goto label_169db0;
        case 0x169db8u: goto label_169db8;
        case 0x169dc0u: goto label_169dc0;
        default: break;
    }

    ctx->pc = 0x169bf0u;

    // 0x169bf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x169bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x169bf4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x169bf4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x169bf8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x169bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x169bfc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x169bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x169c00: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x169c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x169c04: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x169c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x169c08: 0xe7b7003c  swc1        $f23, 0x3C($sp)
    ctx->pc = 0x169c08u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x169c0c: 0xe7b60038  swc1        $f22, 0x38($sp)
    ctx->pc = 0x169c0cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x169c10: 0xe7b50034  swc1        $f21, 0x34($sp)
    ctx->pc = 0x169c10u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x169c14: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x169c14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x169c18: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x169c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169c1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169c1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169c20: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x169C20u;
    {
        const bool branch_taken_0x169c20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x169C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C20u;
        // 0x169c24: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c20) {
            ctx->pc = 0x169C4Cu;
            goto label_169c4c;
        }
    }
    ctx->pc = 0x169C28u;
    // 0x169c28: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169c28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169c2c: 0x25efb078  addiu       $t7, $t7, -0x4F88
    ctx->pc = 0x169c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946936));
    // 0x169c30: 0xc5f40000  lwc1        $f20, 0x0($t7)
    ctx->pc = 0x169c30u;
    { uint32_t bits = FAST_READ32(0x37B078u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169c34: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x169c34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169c38: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x169C38u;
    {
        const bool branch_taken_0x169c38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x169c38) {
            ctx->pc = 0x169C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169C38u;
            // 0x169c3c: 0xc4800008  lwc1        $f0, 0x8($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x169C58u;
            goto label_169c58;
        }
    }
    ctx->pc = 0x169C40u;
    // 0x169c40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169c40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169c44: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x169C44u;
    {
        const bool branch_taken_0x169c44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C44u;
        // 0x169c48: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c44) {
            ctx->pc = 0x169C50u;
            goto label_169c50;
        }
    }
    ctx->pc = 0x169C4Cu;
label_169c4c:
    // 0x169c4c: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x169c4cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
label_169c50:
    // 0x169c50: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x169c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x169c54: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x169c54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_169c58:
    // 0x169c58: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169c58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169c5c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x169C5Cu;
    {
        const bool branch_taken_0x169c5c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x169C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C5Cu;
        // 0x169c60: 0x46000dc6  mov.s       $f23, $f1 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c5c) {
            ctx->pc = 0x169C8Cu;
            goto label_169c8c;
        }
    }
    ctx->pc = 0x169C64u;
    // 0x169c64: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169c64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169c68: 0x25efb078  addiu       $t7, $t7, -0x4F88
    ctx->pc = 0x169c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946936));
    // 0x169c6c: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x169c6cu;
    { uint32_t bits = FAST_READ32(0x37B078u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x169c70: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x169c70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169c74: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x169C74u;
    {
        const bool branch_taken_0x169c74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x169c74) {
            ctx->pc = 0x169C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169C74u;
            // 0x169c78: 0xc48c0000  lwc1        $f12, 0x0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x169C90u;
            goto label_169c90;
        }
    }
    ctx->pc = 0x169C7Cu;
    // 0x169c7c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x169c7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x169c80: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x169C80u;
    {
        const bool branch_taken_0x169c80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x169C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C80u;
        // 0x169c84: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c80) {
            ctx->pc = 0x169C8Cu;
            goto label_169c8c;
        }
    }
    ctx->pc = 0x169C88u;
    // 0x169c88: 0x46000dc6  mov.s       $f23, $f1
    ctx->pc = 0x169c88u;
    ctx->f[23] = FPU_MOV_S(ctx->f[1]);
label_169c8c:
    // 0x169c8c: 0xc48c0000  lwc1        $f12, 0x0($a0)
    ctx->pc = 0x169c8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_169c90:
    // 0x169c90: 0x341280ed  ori         $s2, $zero, 0x80ED
    ctx->pc = 0x169c90u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33005);
    // 0x169c94: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x169C94u;
    SET_GPR_U32(ctx, 31, 0x169C9Cu);
    ctx->pc = 0x169C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169C94u;
    // 0x169c98: 0x1293fc  dsll32      $s2, $s2, 15 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x169C94u, 0x169C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C9Cu;
label_169c9c:
    // 0x169c9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169ca0: 0xc07cc32  jal         func_1F30C8
    ctx->pc = 0x169CA0u;
    SET_GPR_U32(ctx, 31, 0x169CA8u);
    ctx->pc = 0x169CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CA0u;
    // 0x169ca4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30C8u, 0x169CA0u, 0x169CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CA8u;
label_169ca8:
    // 0x169ca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x169ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x169cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cb0: 0xc07df0e  jal         func_1F7C38
    ctx->pc = 0x169CB0u;
    SET_GPR_U32(ctx, 31, 0x169CB8u);
    ctx->pc = 0x169CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CB0u;
    // 0x169cb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x169CB0u, 0x169CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CB8u;
label_169cb8:
    // 0x169cb8: 0x4430006  bgezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x169CB8u;
    {
        const bool branch_taken_0x169cb8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x169cb8) {
            ctx->pc = 0x169CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169CB8u;
            // 0x169cbc: 0x24052027  addiu       $a1, $zero, 0x2027 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8231));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169CD4u;
            goto label_169cd4;
        }
    }
    ctx->pc = 0x169CC0u;
    // 0x169cc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169cc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cc4: 0xc07ddf6  jal         func_1F77D8
    ctx->pc = 0x169CC4u;
    SET_GPR_U32(ctx, 31, 0x169CCCu);
    ctx->pc = 0x169CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CC4u;
    // 0x169cc8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F77D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F77D8u, 0x169CC4u, 0x169CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CCCu;
label_169ccc:
    // 0x169ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x169cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cd0: 0x24052027  addiu       $a1, $zero, 0x2027
    ctx->pc = 0x169cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8231));
label_169cd4:
    // 0x169cd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x169cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cd8: 0xc07deba  jal         func_1F7AE8
    ctx->pc = 0x169CD8u;
    SET_GPR_U32(ctx, 31, 0x169CE0u);
    ctx->pc = 0x169CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CD8u;
    // 0x169cdc: 0x52c7c  dsll32      $a1, $a1, 17 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x169CD8u, 0x169CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CE0u;
label_169ce0:
    // 0x169ce0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x169ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169ce4: 0xc07ca44  jal         func_1F2910
    ctx->pc = 0x169CE4u;
    SET_GPR_U32(ctx, 31, 0x169CECu);
    ctx->pc = 0x169CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CE4u;
    // 0x169ce8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2910u, 0x169CE4u, 0x169CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CECu;
label_169cec:
    // 0x169cec: 0xc07df82  jal         func_1F7E08
    ctx->pc = 0x169CECu;
    SET_GPR_U32(ctx, 31, 0x169CF4u);
    ctx->pc = 0x169CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CECu;
    // 0x169cf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7E08u, 0x169CECu, 0x169CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CF4u;
label_169cf4:
    // 0x169cf4: 0x4600a082  mul.s       $f2, $f20, $f0
    ctx->pc = 0x169cf4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x169cf8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x169cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x169cfc: 0x25efb078  addiu       $t7, $t7, -0x4F88
    ctx->pc = 0x169cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946936));
    // 0x169d00: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x169d00u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169d04: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x169d04u;
    { uint32_t bits = FAST_READ32(0x37B078u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x169d08: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x169d08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x169d0c: 0x461408c1  sub.s       $f3, $f1, $f20
    ctx->pc = 0x169d0cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x169d10: 0x46020881  sub.s       $f2, $f1, $f2
    ctx->pc = 0x169d10u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x169d14: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x169d14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x169d18: 0x4603bd82  mul.s       $f22, $f23, $f3
    ctx->pc = 0x169d18u;
    ctx->f[22] = FPU_MUL_S(ctx->f[23], ctx->f[3]);
    // 0x169d1c: 0x4602bd42  mul.s       $f21, $f23, $f2
    ctx->pc = 0x169d1cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[23], ctx->f[2]);
    // 0x169d20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x169d20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x169d24: 0xc07df4e  jal         func_1F7D38
    ctx->pc = 0x169D24u;
    SET_GPR_U32(ctx, 31, 0x169D2Cu);
    ctx->pc = 0x169D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169D24u;
    // 0x169d28: 0x4601bd02  mul.s       $f20, $f23, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[23], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7D38u, 0x169D24u, 0x169D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D2Cu;
label_169d2c:
    // 0x169d2c: 0x2c4f0006  sltiu       $t7, $v0, 0x6
    ctx->pc = 0x169d2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x169d30: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x169D30u;
    {
        const bool branch_taken_0x169d30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x169D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169D30u;
        // 0x169d34: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169d30) {
            ctx->pc = 0x169D5Cu;
            goto label_169d5c;
        }
    }
    ctx->pc = 0x169D38u;
    // 0x169d38: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x169d38u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x169d3c: 0x25cea988  addiu       $t6, $t6, -0x5678
    ctx->pc = 0x169d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945160));
    // 0x169d40: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x169d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x169d44: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x169d44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x169d48: 0x1a00008  jr          $t5
    ctx->pc = 0x169D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x169D50u: goto label_169d50;
            case 0x169D84u: goto label_169d84;
            case 0x169D94u: goto label_169d94;
            case 0x169DA0u: goto label_169da0;
            case 0x169DB0u: goto label_169db0;
            case 0x169DC0u: goto label_169dc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169D48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x169D50u;
label_169d50:
    // 0x169d50: 0xe6360008  swc1        $f22, 0x8($s1)
    ctx->pc = 0x169d50u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x169d54: 0xe6370000  swc1        $f23, 0x0($s1)
    ctx->pc = 0x169d54u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x169d58: 0xe6340004  swc1        $f20, 0x4($s1)
    ctx->pc = 0x169d58u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_169d5c:
    // 0x169d5c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x169d5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169d60: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x169d60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169d64: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x169d64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x169d68: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x169d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x169d6c: 0xc7b7003c  lwc1        $f23, 0x3C($sp)
    ctx->pc = 0x169d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x169d70: 0xc7b60038  lwc1        $f22, 0x38($sp)
    ctx->pc = 0x169d70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x169d74: 0xc7b50034  lwc1        $f21, 0x34($sp)
    ctx->pc = 0x169d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x169d78: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x169d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x169d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x169D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169D7Cu;
        // 0x169d80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169D84u;
label_169d84:
    // 0x169d84: 0xe6360008  swc1        $f22, 0x8($s1)
    ctx->pc = 0x169d84u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x169d88: 0xe6350000  swc1        $f21, 0x0($s1)
    ctx->pc = 0x169d88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_169d8c:
    // 0x169d8c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x169D8Cu;
    {
        const bool branch_taken_0x169d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169D8Cu;
        // 0x169d90: 0xe6370004  swc1        $f23, 0x4($s1) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x169d8c) {
            ctx->pc = 0x169D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169d5c;
        }
    }
    ctx->pc = 0x169D94u;
label_169d94:
    // 0x169d94: 0xe6340008  swc1        $f20, 0x8($s1)
    ctx->pc = 0x169d94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x169d98: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x169D98u;
    {
        const bool branch_taken_0x169d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169D98u;
        // 0x169d9c: 0xe6360000  swc1        $f22, 0x0($s1) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x169d98) {
            ctx->pc = 0x169D8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169d8c;
        }
    }
    ctx->pc = 0x169DA0u;
label_169da0:
    // 0x169da0: 0xe6370008  swc1        $f23, 0x8($s1)
    ctx->pc = 0x169da0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x169da4: 0xe6360000  swc1        $f22, 0x0($s1)
    ctx->pc = 0x169da4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x169da8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x169DA8u;
    {
        const bool branch_taken_0x169da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DA8u;
        // 0x169dac: 0xe6350004  swc1        $f21, 0x4($s1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x169da8) {
            ctx->pc = 0x169D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169d5c;
        }
    }
    ctx->pc = 0x169DB0u;
label_169db0:
    // 0x169db0: 0xe6370008  swc1        $f23, 0x8($s1)
    ctx->pc = 0x169db0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x169db4: 0xe6340000  swc1        $f20, 0x0($s1)
    ctx->pc = 0x169db4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_169db8:
    // 0x169db8: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x169DB8u;
    {
        const bool branch_taken_0x169db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DB8u;
        // 0x169dbc: 0xe6360004  swc1        $f22, 0x4($s1) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x169db8) {
            ctx->pc = 0x169D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169d5c;
        }
    }
    ctx->pc = 0x169DC0u;
label_169dc0:
    // 0x169dc0: 0xe6350008  swc1        $f21, 0x8($s1)
    ctx->pc = 0x169dc0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x169dc4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x169DC4u;
    {
        const bool branch_taken_0x169dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169DC4u;
        // 0x169dc8: 0xe6370000  swc1        $f23, 0x0($s1) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x169dc4) {
            ctx->pc = 0x169DB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169db8;
        }
    }
    ctx->pc = 0x169DCCu;
    // 0x169dcc: 0x0  nop
    ctx->pc = 0x169dccu;
    // NOP
    ctx->pc = 0x169dd0u;
}
