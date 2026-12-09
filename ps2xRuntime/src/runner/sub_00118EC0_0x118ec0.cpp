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

// Function: sub_00118EC0
// Address: 0x118ec0 - 0x118fd8
void sub_00118EC0_0x118ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118EC0_0x118ec0");
#endif

    switch (ctx->pc) {
        case 0x118f18u: goto label_118f18;
        case 0x118f58u: goto label_118f58;
        case 0x118fb0u: goto label_118fb0;
        case 0x118fb4u: goto label_118fb4;
        case 0x118fc8u: goto label_118fc8;
        case 0x118fd0u: goto label_118fd0;
        default: break;
    }

    ctx->pc = 0x118ec0u;

    // 0x118ec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x118ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x118ec4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x118ec4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118ec8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x118ecc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x118ed0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x118ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x118ed4: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x118ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118ed8: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118edc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118ee0: 0x91ee056c  lbu         $t6, 0x56C($t7)
    ctx->pc = 0x118ee0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 1388)));
    // 0x118ee4: 0x15c00038  bnez        $t6, . + 4 + (0x38 << 2)
    ctx->pc = 0x118EE4u;
    {
        const bool branch_taken_0x118ee4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x118EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EE4u;
        // 0x118ee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ee4) {
            ctx->pc = 0x118FC8u;
            goto label_118fc8;
        }
    }
    ctx->pc = 0x118EECu;
    // 0x118eec: 0x8dee02f4  lw          $t6, 0x2F4($t7)
    ctx->pc = 0x118eecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 756)));
    // 0x118ef0: 0xae782a  slt         $t7, $a1, $t6
    ctx->pc = 0x118ef0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x118ef4: 0x15e0002f  bnez        $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x118EF4u;
    {
        const bool branch_taken_0x118ef4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x118EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118EF4u;
        // 0x118ef8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118ef4) {
            ctx->pc = 0x118FB4u;
            goto label_118fb4;
        }
    }
    ctx->pc = 0x118EFCu;
    // 0x118efc: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x118efcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118f00: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x118f00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118f04: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x118F04u;
    {
        const bool branch_taken_0x118f04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x118f04) {
            ctx->pc = 0x118F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118F04u;
            // 0x118f08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x118F0Cu;
            goto label_118f0c;
        }
    }
    ctx->pc = 0x118F0Cu;
label_118f0c:
    // 0x118f0c: 0x1e5001a  div         $zero, $t7, $a1
    ctx->pc = 0x118f0cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x118f10: 0xc044828  jal         func_1120A0
    ctx->pc = 0x118F10u;
    SET_GPR_U32(ctx, 31, 0x118F18u);
    ctx->pc = 0x118F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118F10u;
    // 0x118f14: 0x8812  mflo        $s1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ctx->lo);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x118F10u, 0x118F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118F18u;
label_118f18:
    // 0x118f18: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x118F18u;
    {
        const bool branch_taken_0x118f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F18u;
        // 0x118f1c: 0x240c0002  addiu       $t4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f18) {
            ctx->pc = 0x118F24u;
            goto label_118f24;
        }
    }
    ctx->pc = 0x118F20u;
    // 0x118f20: 0x8e0c0040  lw          $t4, 0x40($s0)
    ctx->pc = 0x118f20u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_118f24:
    // 0x118f24: 0x8e0e0044  lw          $t6, 0x44($s0)
    ctx->pc = 0x118f24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x118f28: 0xc78c0  sll         $t7, $t4, 3
    ctx->pc = 0x118f28u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x118f2c: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x118f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x118f30: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x118f30u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x118f34: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x118f34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x118f38: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x118f38u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x118f3c: 0x1ed2021  addu        $a0, $t7, $t5
    ctx->pc = 0x118f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x118f40: 0x8c8e0c80  lw          $t6, 0xC80($a0)
    ctx->pc = 0x118f40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3200)));
    // 0x118f44: 0x22e702a  slt         $t6, $s1, $t6
    ctx->pc = 0x118f44u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x118f48: 0x15c0001a  bnez        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x118F48u;
    {
        const bool branch_taken_0x118f48 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x118F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F48u;
        // 0x118f4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f48) {
            ctx->pc = 0x118FB4u;
            goto label_118fb4;
        }
    }
    ctx->pc = 0x118F50u;
    // 0x118f50: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x118F50u;
    SET_GPR_U32(ctx, 31, 0x118F58u);
    ctx->pc = 0x118F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118F50u;
    // 0x118f54: 0x8c900c84  lw          $s0, 0xC84($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x118F50u, 0x118F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118F58u;
label_118f58:
    // 0x118f58: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x118f58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x118f5c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x118f5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x118f60: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x118f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x118f64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x118f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x118f68: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x118f68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x118f6c: 0x25efa11c  addiu       $t7, $t7, -0x5EE4
    ctx->pc = 0x118f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943004));
    // 0x118f70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x118f70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x118f74: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x118f74u;
    { uint32_t bits = FAST_READ32(0x37A11Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x118f78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x118f78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x118f7c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x118f7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x118f80: 0x25efa120  addiu       $t7, $t7, -0x5EE0
    ctx->pc = 0x118f80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943008));
    // 0x118f84: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x118f84u;
    { uint32_t bits = FAST_READ32(0x37A120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x118f88: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x118f88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x118f8c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x118f8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x118f90: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x118f90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x118f94: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x118F94u;
    {
        const bool branch_taken_0x118f94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x118F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F94u;
        // 0x118f98: 0x1f0782a  slt         $t7, $t7, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f94) {
            ctx->pc = 0x118FC8u;
            goto label_118fc8;
        }
    }
    ctx->pc = 0x118F9Cu;
    // 0x118f9c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x118F9Cu;
    {
        const bool branch_taken_0x118f9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118F9Cu;
        // 0x118fa0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118f9c) {
            ctx->pc = 0x118FB4u;
            goto label_118fb4;
        }
    }
    ctx->pc = 0x118FA4u;
    // 0x118fa4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x118fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x118fa8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x118FA8u;
    SET_GPR_U32(ctx, 31, 0x118FB0u);
    ctx->pc = 0x118FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118FA8u;
    // 0x118fac: 0x248463e0  addiu       $a0, $a0, 0x63E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x118FA8u, 0x118FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118FB0u;
label_118fb0:
    // 0x118fb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x118fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118fb4:
    // 0x118fb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x118fb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118fb8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x118fb8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x118fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x118FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FC0u;
        // 0x118fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118FC8u;
label_118fc8:
    // 0x118fc8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x118FC8u;
    {
        const bool branch_taken_0x118fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118FC8u;
        // 0x118fcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118fc8) {
            ctx->pc = 0x118FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_118fb4;
        }
    }
    ctx->pc = 0x118FD0u;
label_118fd0:
    // 0x118fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x118FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118FD8u;
}
