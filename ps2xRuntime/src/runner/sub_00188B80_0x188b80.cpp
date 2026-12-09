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

// Function: sub_00188B80
// Address: 0x188b80 - 0x188c30
void sub_00188B80_0x188b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188B80_0x188b80");
#endif

    switch (ctx->pc) {
        case 0x188c18u: goto label_188c18;
        default: break;
    }

    ctx->pc = 0x188b80u;

    // 0x188b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x188b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x188b84: 0x3c0d0041  lui         $t5, 0x41
    ctx->pc = 0x188b84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65 << 16));
    // 0x188b88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x188b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188b8c: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x188b8cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x188b90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x188b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x188b94: 0x25b0d530  addiu       $s0, $t5, -0x2AD0
    ctx->pc = 0x188b94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), 4294956336));
    // 0x188b98: 0x8dacd530  lw          $t4, -0x2AD0($t5)
    ctx->pc = 0x188b98u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x40D530u));
    // 0x188b9c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x188b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x40D534u));
    // 0x188ba0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x188ba0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x188ba4: 0x29cf0040  slti        $t7, $t6, 0x40
    ctx->pc = 0x188ba4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x188ba8: 0xf700a  movz        $t6, $zero, $t7
    ctx->pc = 0x188ba8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
    // 0x188bac: 0x11cc001b  beq         $t6, $t4, . + 4 + (0x1B << 2)
    ctx->pc = 0x188BACu;
    {
        const bool branch_taken_0x188bac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 12));
        ctx->pc = 0x188BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BACu;
        // 0x188bb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bac) {
            ctx->pc = 0x188C1Cu;
            goto label_188c1c;
        }
    }
    ctx->pc = 0x188BB4u;
    // 0x188bb4: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x188bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188bb8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x188bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x188bbc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x188BBCu;
    {
        const bool branch_taken_0x188bbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x188BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188BBCu;
        // 0x188bc0: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188bbc) {
            ctx->pc = 0x188BCCu;
            goto label_188bcc;
        }
    }
    ctx->pc = 0x188BC4u;
    // 0x188bc4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x188bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188bc8: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x188bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_188bcc:
    // 0x188bcc: 0x240f001c  addiu       $t7, $zero, 0x1C
    ctx->pc = 0x188bccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x188bd0: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x188bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x188bd4: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x188bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x188bd8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x188bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188bdc: 0xadacd530  sw          $t4, -0x2AD0($t5)
    ctx->pc = 0x188bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294956336), GPR_U32(ctx, 12));
    // 0x188be0: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x188be0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x188be4: 0x25ced548  addiu       $t6, $t6, -0x2AB8
    ctx->pc = 0x188be4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956360));
    // 0x188be8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x188be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x188bec: 0xade50004  sw          $a1, 0x4($t7)
    ctx->pc = 0x188becu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 5));
    // 0x188bf0: 0xade60008  sw          $a2, 0x8($t7)
    ctx->pc = 0x188bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 6));
    // 0x188bf4: 0xade7000c  sw          $a3, 0xC($t7)
    ctx->pc = 0x188bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 7));
    // 0x188bf8: 0xa5e80014  sh          $t0, 0x14($t7)
    ctx->pc = 0x188bf8u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 20), (uint16_t)GPR_U32(ctx, 8));
    // 0x188bfc: 0xade90018  sw          $t1, 0x18($t7)
    ctx->pc = 0x188bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 24), GPR_U32(ctx, 9));
    // 0x188c00: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x188c00u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
    // 0x188c04: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x188C04u;
    {
        const bool branch_taken_0x188c04 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x188C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C04u;
        // 0x188c08: 0xade40010  sw          $a0, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c04) {
            ctx->pc = 0x188C1Cu;
            goto label_188c1c;
        }
    }
    ctx->pc = 0x188C0Cu;
    // 0x188c0c: 0x95e40010  lhu         $a0, 0x10($t7)
    ctx->pc = 0x188c0cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x188c10: 0xc061550  jal         func_185540
    ctx->pc = 0x188C10u;
    SET_GPR_U32(ctx, 31, 0x188C18u);
    ctx->pc = 0x188C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C10u;
    // 0x188c14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185540u, 0x188C10u, 0x188C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C18u;
label_188c18:
    // 0x188c18: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x188c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_188c1c:
    // 0x188c1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188c1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188c20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x188c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188c24: 0x3e00008  jr          $ra
    ctx->pc = 0x188C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C24u;
        // 0x188c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188C2Cu;
    // 0x188c2c: 0x0  nop
    ctx->pc = 0x188c2cu;
    // NOP
    ctx->pc = 0x188c30u;
}
