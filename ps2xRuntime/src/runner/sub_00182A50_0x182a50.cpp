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

// Function: sub_00182A50
// Address: 0x182a50 - 0x182b98
void sub_00182A50_0x182a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00182A50_0x182a50");
#endif

    switch (ctx->pc) {
        case 0x182a68u: goto label_182a68;
        case 0x182a80u: goto label_182a80;
        case 0x182a98u: goto label_182a98;
        case 0x182ad4u: goto label_182ad4;
        case 0x182b58u: goto label_182b58;
        default: break;
    }

    ctx->pc = 0x182a50u;

    // 0x182a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x182a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x182a54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x182a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x182a58: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x182a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x182a5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x182a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x182a60: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x182a60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x182a64: 0x3c110040  lui         $s1, 0x40
    ctx->pc = 0x182a64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)64 << 16));
label_182a68:
    // 0x182a68: 0x0  nop
    ctx->pc = 0x182a68u;
    // NOP
    // 0x182a6c: 0x0  nop
    ctx->pc = 0x182a6cu;
    // NOP
    // 0x182a70: 0x0  nop
    ctx->pc = 0x182a70u;
    // NOP
    // 0x182a74: 0x0  nop
    ctx->pc = 0x182a74u;
    // NOP
    // 0x182a78: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x182A78u;
    SET_GPR_U32(ctx, 31, 0x182A80u);
    ctx->pc = 0x182A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x182A78u;
    // 0x182a7c: 0x26244800  addiu       $a0, $s1, 0x4800 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 18432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x182A78u, 0x182A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182A80u;
label_182a80:
    // 0x182a80: 0x1050fff9  beq         $v0, $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x182A80u;
    {
        const bool branch_taken_0x182a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x182A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182A80u;
        // 0x182a84: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182a80) {
            ctx->pc = 0x182A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_182a68;
        }
    }
    ctx->pc = 0x182A88u;
    // 0x182a88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x182a88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x182a8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x182a8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x182a90: 0x3e00008  jr          $ra
    ctx->pc = 0x182A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182A90u;
        // 0x182a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182A98u;
label_182a98:
    // 0x182a98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x182a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x182a9c: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x182a9cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x182aa0: 0xe7b40048  swc1        $f20, 0x48($sp)
    ctx->pc = 0x182aa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x182aa4: 0x35ad000a  ori         $t5, $t5, 0xA
    ctx->pc = 0x182aa4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)10);
    // 0x182aa8: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x182aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x182aac: 0x2c8f0008  sltiu       $t7, $a0, 0x8
    ctx->pc = 0x182aacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x182ab0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x182ab0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x182ab4: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x182ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x182ab8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x182ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182abc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x182abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x182ac0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x182ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182ac4: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x182AC4u;
    {
        const bool branch_taken_0x182ac4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182AC4u;
        // 0x182ac8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x182ac4) {
            ctx->pc = 0x182B3Cu;
            goto label_182b3c;
        }
    }
    ctx->pc = 0x182ACCu;
    // 0x182acc: 0xc060822  jal         func_182088
    ctx->pc = 0x182ACCu;
    SET_GPR_U32(ctx, 31, 0x182AD4u);
    ctx->pc = 0x182088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182088u, 0x182ACCu, 0x182AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x182AD4u;
label_182ad4:
    // 0x182ad4: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x182ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x182ad8: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x182ad8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182adc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x182ADCu;
    {
        const bool branch_taken_0x182adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x182AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182ADCu;
        // 0x182ae0: 0x20f2018  mult        $a0, $s0, $t7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x182adc) {
            ctx->pc = 0x182B3Cu;
            goto label_182b3c;
        }
    }
    ctx->pc = 0x182AE4u;
    // 0x182ae4: 0x87ae0014  lh          $t6, 0x14($sp)
    ctx->pc = 0x182ae4u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x182ae8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x182ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x182aec: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x182aecu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x182af0: 0x25ef8b40  addiu       $t7, $t7, -0x74C0
    ctx->pc = 0x182af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937408));
    // 0x182af4: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x182af4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x182af8: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x182af8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x182afc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x182afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x182b00: 0xadf10008  sw          $s1, 0x8($t7)
    ctx->pc = 0x182b00u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 17));
    // 0x182b04: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x182b04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x182b08: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x182b08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x182b0c: 0x25ceb60c  addiu       $t6, $t6, -0x49F4
    ctx->pc = 0x182b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948364));
    // 0x182b10: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x182b10u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182b14: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x182b14u;
    { uint32_t bits = FAST_READ32(0x37B60Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x182b18: 0x0  nop
    ctx->pc = 0x182b18u;
    // NOP
    // 0x182b1c: 0x0  nop
    ctx->pc = 0x182b1cu;
    // NOP
    // 0x182b20: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x182b20u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x182b24: 0x4601a001  sub.s       $f0, $f20, $f1
    ctx->pc = 0x182b24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x182b28: 0xe5e10000  swc1        $f1, 0x0($t7)
    ctx->pc = 0x182b28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
    // 0x182b2c: 0x0  nop
    ctx->pc = 0x182b2cu;
    // NOP
    // 0x182b30: 0x0  nop
    ctx->pc = 0x182b30u;
    // NOP
    // 0x182b34: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x182b34u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x182b38: 0xe5e00004  swc1        $f0, 0x4($t7)
    ctx->pc = 0x182b38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 4), bits); }
label_182b3c:
    // 0x182b3c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x182b3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x182b40: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x182b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182b44: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x182b44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x182b48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x182b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x182b4c: 0xc7b40048  lwc1        $f20, 0x48($sp)
    ctx->pc = 0x182b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x182b50: 0x3e00008  jr          $ra
    ctx->pc = 0x182B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182B50u;
        // 0x182b54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182B58u;
label_182b58:
    // 0x182b58: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x182b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x182b5c: 0x2c8f0008  sltiu       $t7, $a0, 0x8
    ctx->pc = 0x182b5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x182b60: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x182B60u;
    {
        const bool branch_taken_0x182b60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x182B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182B60u;
        // 0x182b64: 0x3442000a  ori         $v0, $v0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
        ctx->in_delay_slot = false;
        if (branch_taken_0x182b60) {
            ctx->pc = 0x182B8Cu;
            goto label_182b8c;
        }
    }
    ctx->pc = 0x182B68u;
    // 0x182b68: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x182b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x182b6c: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x182b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x182b70: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x182b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x182b74: 0x25ce8b40  addiu       $t6, $t6, -0x74C0
    ctx->pc = 0x182b74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937408));
    // 0x182b78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x182b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x182b7c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x182b7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x182b80: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x182b80u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x182b84: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x182b84u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x182b88: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x182b88u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
label_182b8c:
    // 0x182b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x182B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182B94u;
    // 0x182b94: 0x0  nop
    ctx->pc = 0x182b94u;
    // NOP
    ctx->pc = 0x182b98u;
}
