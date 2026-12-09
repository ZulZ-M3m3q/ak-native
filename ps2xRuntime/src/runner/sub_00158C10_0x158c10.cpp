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

// Function: sub_00158C10
// Address: 0x158c10 - 0x158df0
void sub_00158C10_0x158c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158C10_0x158c10");
#endif

    switch (ctx->pc) {
        case 0x158c40u: goto label_158c40;
        case 0x158c90u: goto label_158c90;
        case 0x158c94u: goto label_158c94;
        case 0x158cacu: goto label_158cac;
        case 0x158cd8u: goto label_158cd8;
        case 0x158dd8u: goto label_158dd8;
        case 0x158de8u: goto label_158de8;
        default: break;
    }

    ctx->pc = 0x158c10u;

    // 0x158c10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158c14: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x158c14u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158c1c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x158c1cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c20: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158c24: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x158c24u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x158c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x158c2c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x158c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x158c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c34: 0x8cac0010  lw          $t4, 0x10($a1)
    ctx->pc = 0x158c34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x158c38: 0x1980000a  blez        $t4, . + 4 + (0xA << 2)
    ctx->pc = 0x158C38u;
    {
        const bool branch_taken_0x158c38 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x158C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C38u;
        // 0x158c3c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c38) {
            ctx->pc = 0x158C64u;
            goto label_158c64;
        }
    }
    ctx->pc = 0x158C40u;
label_158c40:
    // 0x158c40: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x158c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x158c44: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x158c44u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x158c48: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x158C48u;
    {
        const bool branch_taken_0x158c48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x158c48) {
            ctx->pc = 0x158C64u;
            goto label_158c64;
        }
    }
    ctx->pc = 0x158C50u;
    // 0x158c50: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x158c50u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c54: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x158c54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x158c58: 0x1cc782a  slt         $t7, $t6, $t4
    ctx->pc = 0x158c58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x158c5c: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x158C5Cu;
    {
        const bool branch_taken_0x158c5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x158C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C5Cu;
        // 0x158c60: 0x24a50078  addiu       $a1, $a1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c5c) {
            ctx->pc = 0x158C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158c40;
        }
    }
    ctx->pc = 0x158C64u;
label_158c64:
    // 0x158c64: 0x1160005e  beqz        $t3, . + 4 + (0x5E << 2)
    ctx->pc = 0x158C64u;
    {
        const bool branch_taken_0x158c64 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x158C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C64u;
        // 0x158c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c64) {
            ctx->pc = 0x158DE0u;
            goto label_158de0;
        }
    }
    ctx->pc = 0x158C6Cu;
    // 0x158c6c: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x158c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x158c70: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x158c70u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x158c74: 0x51e0005a  beql        $t7, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x158C74u;
    {
        const bool branch_taken_0x158c74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x158c74) {
            ctx->pc = 0x158C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158C74u;
            // 0x158c78: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158DE0u;
            goto label_158de0;
        }
    }
    ctx->pc = 0x158C7Cu;
    // 0x158c7c: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x158c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x158c80: 0x11c00055  beqz        $t6, . + 4 + (0x55 << 2)
    ctx->pc = 0x158C80u;
    {
        const bool branch_taken_0x158c80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x158C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158C80u;
        // 0x158c84: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158c80) {
            ctx->pc = 0x158DD8u;
            goto label_158dd8;
        }
    }
    ctx->pc = 0x158C88u;
    // 0x158c88: 0x51cf0008  beql        $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x158C88u;
    {
        const bool branch_taken_0x158c88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x158c88) {
            ctx->pc = 0x158C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x158C88u;
            // 0x158c8c: 0x8d6d0000  lw          $t5, 0x0($t3) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x158CACu;
            goto label_158cac;
        }
    }
    ctx->pc = 0x158C90u;
label_158c90:
    // 0x158c90: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x158c90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_158c94:
    // 0x158c94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x158c94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158c98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x158c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158c9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158c9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158ca0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158ca0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x158CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158CA4u;
        // 0x158ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158CACu;
label_158cac:
    // 0x158cac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x158cacu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158cb0: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x158cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x158cb4: 0x20d7023  subu        $t6, $s0, $t5
    ctx->pc = 0x158cb4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x158cb8: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x158cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x158cbc: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x158cbcu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x158cc0: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x158cc0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x158cc4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x158cc4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x158cc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x158cc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x158ccc: 0x0  nop
    ctx->pc = 0x158cccu;
    // NOP
    // 0x158cd0: 0x0  nop
    ctx->pc = 0x158cd0u;
    // NOP
    // 0x158cd4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x158cd4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_158cd8:
    // 0x158cd8: 0xa6940  sll         $t5, $t2, 5
    ctx->pc = 0x158cd8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x158cdc: 0x1ab7821  addu        $t7, $t5, $t3
    ctx->pc = 0x158cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x158ce0: 0x1a57021  addu        $t6, $t5, $a1
    ctx->pc = 0x158ce0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x158ce4: 0xc5eb0020  lwc1        $f11, 0x20($t7)
    ctx->pc = 0x158ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x158ce8: 0x1b16821  addu        $t5, $t5, $s1
    ctx->pc = 0x158ce8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x158cec: 0xc5e9000c  lwc1        $f9, 0xC($t7)
    ctx->pc = 0x158cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x158cf0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x158cf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x158cf4: 0xc5ea0010  lwc1        $f10, 0x10($t7)
    ctx->pc = 0x158cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x158cf8: 0x2d4c0003  sltiu       $t4, $t2, 0x3
    ctx->pc = 0x158cf8u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x158cfc: 0xc5e60014  lwc1        $f6, 0x14($t7)
    ctx->pc = 0x158cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x158d00: 0xc5e70018  lwc1        $f7, 0x18($t7)
    ctx->pc = 0x158d00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x158d04: 0xc5e8001c  lwc1        $f8, 0x1C($t7)
    ctx->pc = 0x158d04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x158d08: 0xc5c50020  lwc1        $f5, 0x20($t6)
    ctx->pc = 0x158d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x158d0c: 0xc5c4000c  lwc1        $f4, 0xC($t6)
    ctx->pc = 0x158d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x158d10: 0xc5c20010  lwc1        $f2, 0x10($t6)
    ctx->pc = 0x158d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x158d14: 0xc5c30014  lwc1        $f3, 0x14($t6)
    ctx->pc = 0x158d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x158d18: 0xc5c10018  lwc1        $f1, 0x18($t6)
    ctx->pc = 0x158d18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x158d1c: 0xc5c0001c  lwc1        $f0, 0x1C($t6)
    ctx->pc = 0x158d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158d20: 0x460b2941  sub.s       $f5, $f5, $f11
    ctx->pc = 0x158d20u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[11]);
    // 0x158d24: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x158d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x158d28: 0x46092101  sub.s       $f4, $f4, $f9
    ctx->pc = 0x158d28u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[9]);
    // 0x158d2c: 0x460a1081  sub.s       $f2, $f2, $f10
    ctx->pc = 0x158d2cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[10]);
    // 0x158d30: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x158d30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
    // 0x158d34: 0x460618c1  sub.s       $f3, $f3, $f6
    ctx->pc = 0x158d34u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[6]);
    // 0x158d38: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->pc = 0x158d38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x158d3c: 0x46080001  sub.s       $f0, $f0, $f8
    ctx->pc = 0x158d3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[8]);
    // 0x158d40: 0x46056142  mul.s       $f5, $f12, $f5
    ctx->pc = 0x158d40u;
    ctx->f[5] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x158d44: 0x46046102  mul.s       $f4, $f12, $f4
    ctx->pc = 0x158d44u;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[4]);
    // 0x158d48: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x158d48u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x158d4c: 0x460360c2  mul.s       $f3, $f12, $f3
    ctx->pc = 0x158d4cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x158d50: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x158d50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x158d54: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x158d54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x158d58: 0x46044a40  add.s       $f9, $f9, $f4
    ctx->pc = 0x158d58u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[4]);
    // 0x158d5c: 0x46025280  add.s       $f10, $f10, $f2
    ctx->pc = 0x158d5cu;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[2]);
    // 0x158d60: 0x46033180  add.s       $f6, $f6, $f3
    ctx->pc = 0x158d60u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x158d64: 0x460139c0  add.s       $f7, $f7, $f1
    ctx->pc = 0x158d64u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x158d68: 0x46004200  add.s       $f8, $f8, $f0
    ctx->pc = 0x158d68u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
    // 0x158d6c: 0x46055ac0  add.s       $f11, $f11, $f5
    ctx->pc = 0x158d6cu;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[5]);
    // 0x158d70: 0xe5a9000c  swc1        $f9, 0xC($t5)
    ctx->pc = 0x158d70u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 12), bits); }
    // 0x158d74: 0xe5aa0010  swc1        $f10, 0x10($t5)
    ctx->pc = 0x158d74u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 16), bits); }
    // 0x158d78: 0xe5a60014  swc1        $f6, 0x14($t5)
    ctx->pc = 0x158d78u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 20), bits); }
    // 0x158d7c: 0xe5a70018  swc1        $f7, 0x18($t5)
    ctx->pc = 0x158d7cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 24), bits); }
    // 0x158d80: 0xe5a8001c  swc1        $f8, 0x1C($t5)
    ctx->pc = 0x158d80u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 28), bits); }
    // 0x158d84: 0x1580ffd4  bnez        $t4, . + 4 + (-0x2C << 2)
    ctx->pc = 0x158D84u;
    {
        const bool branch_taken_0x158d84 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x158D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158D84u;
        // 0x158d88: 0xe5ab0020  swc1        $f11, 0x20($t5) (Delay Slot)
        { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158d84) {
            ctx->pc = 0x158CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158cd8;
        }
    }
    ctx->pc = 0x158D8Cu;
    // 0x158d8c: 0xc5650070  lwc1        $f5, 0x70($t3)
    ctx->pc = 0x158d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x158d90: 0xc5630068  lwc1        $f3, 0x68($t3)
    ctx->pc = 0x158d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x158d94: 0xc564006c  lwc1        $f4, 0x6C($t3)
    ctx->pc = 0x158d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x158d98: 0xc4a20070  lwc1        $f2, 0x70($a1)
    ctx->pc = 0x158d98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x158d9c: 0xc4a00068  lwc1        $f0, 0x68($a1)
    ctx->pc = 0x158d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x158da0: 0xc4a1006c  lwc1        $f1, 0x6C($a1)
    ctx->pc = 0x158da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x158da4: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x158da4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x158da8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x158da8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x158dac: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x158dacu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x158db0: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x158db0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x158db4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x158db4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x158db8: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x158db8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x158dbc: 0x46022940  add.s       $f5, $f5, $f2
    ctx->pc = 0x158dbcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x158dc0: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x158dc0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x158dc4: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x158dc4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x158dc8: 0xe6250070  swc1        $f5, 0x70($s1)
    ctx->pc = 0x158dc8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x158dcc: 0xe6230068  swc1        $f3, 0x68($s1)
    ctx->pc = 0x158dccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
    // 0x158dd0: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x158DD0u;
    {
        const bool branch_taken_0x158dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158DD0u;
        // 0x158dd4: 0xe624006c  swc1        $f4, 0x6C($s1) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x158dd0) {
            ctx->pc = 0x158C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158c90;
        }
    }
    ctx->pc = 0x158DD8u;
label_158dd8:
    // 0x158dd8: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x158dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158ddc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x158ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_158de0:
    // 0x158de0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x158DE0u;
    SET_GPR_U32(ctx, 31, 0x158DE8u);
    ctx->pc = 0x158DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158DE0u;
    // 0x158de4: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x158DE0u, 0x158DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158DE8u;
label_158de8:
    // 0x158de8: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x158DE8u;
    {
        const bool branch_taken_0x158de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x158DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158DE8u;
        // 0x158dec: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158de8) {
            ctx->pc = 0x158C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_158c94;
        }
    }
    ctx->pc = 0x158DF0u;
}
