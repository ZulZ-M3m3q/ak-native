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

// Function: sub_001881A0
// Address: 0x1881a0 - 0x188268
void sub_001881A0_0x1881a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001881A0_0x1881a0");
#endif

    switch (ctx->pc) {
        case 0x1881f8u: goto label_1881f8;
        case 0x188224u: goto label_188224;
        case 0x18822cu: goto label_18822c;
        case 0x188250u: goto label_188250;
        default: break;
    }

    ctx->pc = 0x1881a0u;

    // 0x1881a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1881a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1881a4: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1881a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1881a8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1881a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1881ac: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1881acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1881b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1881b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1881b4: 0x2e0f0030  sltiu       $t7, $s0, 0x30
    ctx->pc = 0x1881b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x1881b8: 0x11e00020  beqz        $t7, . + 4 + (0x20 << 2)
    ctx->pc = 0x1881B8u;
    {
        const bool branch_taken_0x1881b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1881BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1881B8u;
        // 0x1881bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1881b8) {
            ctx->pc = 0x18823Cu;
            goto label_18823c;
        }
    }
    ctx->pc = 0x1881C0u;
    // 0x1881c0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1881c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1881c4: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1881c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1881c8: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x1881c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1881cc: 0x8caa0010  lw          $t2, 0x10($a1)
    ctx->pc = 0x1881ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1881d0: 0x8cac0008  lw          $t4, 0x8($a1)
    ctx->pc = 0x1881d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1881d4: 0x8cab000c  lw          $t3, 0xC($a1)
    ctx->pc = 0x1881d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1881d8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1881d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1881dc: 0xafae000c  sw          $t6, 0xC($sp)
    ctx->pc = 0x1881dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 14));
    // 0x1881e0: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1881e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1881e4: 0xafac0014  sw          $t4, 0x14($sp)
    ctx->pc = 0x1881e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 12));
    // 0x1881e8: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x1881e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x1881ec: 0xafaa001c  sw          $t2, 0x1C($sp)
    ctx->pc = 0x1881ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 10));
    // 0x1881f0: 0xc063dd2  jal         func_18F748
    ctx->pc = 0x1881F0u;
    SET_GPR_U32(ctx, 31, 0x1881F8u);
    ctx->pc = 0x1881F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1881F0u;
    // 0x1881f4: 0xa3b00008  sb          $s0, 0x8($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F748u, 0x1881F0u, 0x1881F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1881F8u;
label_1881f8:
    // 0x1881f8: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1881f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1881fc: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1881fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188200: 0x104f000e  beq         $v0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x188200u;
    {
        const bool branch_taken_0x188200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x188204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188200u;
        // 0x188204: 0x2a0d0018  slti        $t5, $s0, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x188200) {
            ctx->pc = 0x18823Cu;
            goto label_18823c;
        }
    }
    ctx->pc = 0x188208u;
    // 0x188208: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x188208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18820c: 0x11a00010  beqz        $t5, . + 4 + (0x10 << 2)
    ctx->pc = 0x18820Cu;
    {
        const bool branch_taken_0x18820c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x188210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18820Cu;
        // 0x188210: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18820c) {
            ctx->pc = 0x188250u;
            goto label_188250;
        }
    }
    ctx->pc = 0x188214u;
    // 0x188214: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x188214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188218: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x188218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x18821c: 0x20f7804  sllv        $t7, $t7, $s0
    ctx->pc = 0x18821cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 16) & 0x1F));
    // 0x188220: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x188220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
label_188224:
    // 0x188224: 0xc063db6  jal         func_18F6D8
    ctx->pc = 0x188224u;
    SET_GPR_U32(ctx, 31, 0x18822Cu);
    ctx->pc = 0x188228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188224u;
    // 0x188228: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F6D8u, 0x188224u, 0x18822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18822Cu;
label_18822c:
    // 0x18822c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18822cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x188230: 0x4f1026  xor         $v0, $v0, $t7
    ctx->pc = 0x188230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
    // 0x188234: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x188234u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188238: 0x2700b  movn        $t6, $zero, $v0
    ctx->pc = 0x188238u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 0));
label_18823c:
    // 0x18823c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x18823cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188240: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x188240u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188244: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x188244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x188248: 0x3e00008  jr          $ra
    ctx->pc = 0x188248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188248u;
        // 0x18824c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188250u;
label_188250:
    // 0x188250: 0x260effe8  addiu       $t6, $s0, -0x18
    ctx->pc = 0x188250u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967272));
    // 0x188254: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x188254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x188258: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x188258u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18825c: 0x1cf7804  sllv        $t7, $t7, $t6
    ctx->pc = 0x18825cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
    // 0x188260: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x188260u;
    {
        const bool branch_taken_0x188260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188260u;
        // 0x188264: 0xafaf0028  sw          $t7, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188260) {
            ctx->pc = 0x188224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188224;
        }
    }
    ctx->pc = 0x188268u;
}
