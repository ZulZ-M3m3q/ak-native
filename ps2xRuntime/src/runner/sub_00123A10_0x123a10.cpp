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

// Function: sub_00123A10
// Address: 0x123a10 - 0x123b10
void sub_00123A10_0x123a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123A10_0x123a10");
#endif

    switch (ctx->pc) {
        case 0x123a38u: goto label_123a38;
        case 0x123a70u: goto label_123a70;
        case 0x123ab8u: goto label_123ab8;
        default: break;
    }

    ctx->pc = 0x123a10u;

    // 0x123a10: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x123a10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123a14: 0x8f8e86b8  lw          $t6, -0x7948($gp)
    ctx->pc = 0x123a14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936248)));
    // 0x123a18: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x123A18u;
    {
        const bool branch_taken_0x123a18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x123A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A18u;
        // 0x123a1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a18) {
            ctx->pc = 0x123A2Cu;
            goto label_123a2c;
        }
    }
    ctx->pc = 0x123A20u;
    // 0x123a20: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x123a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x123a24: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x123a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x123a28: 0x91e700ce  lbu         $a3, 0xCE($t7)
    ctx->pc = 0x123a28u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 206)));
label_123a2c:
    // 0x123a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x123A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A2Cu;
        // 0x123a30: 0xaca70000  sw          $a3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123A34u;
    // 0x123a34: 0x0  nop
    ctx->pc = 0x123a34u;
    // NOP
label_123a38:
    // 0x123a38: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123a38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123a3c: 0x8ced0000  lw          $t5, 0x0($a3)
    ctx->pc = 0x123a3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123a40: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x123a40u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x123a44: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x123a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x123a48: 0x25e70020  addiu       $a3, $t7, 0x20
    ctx->pc = 0x123a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x123a4c: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x123A4Cu;
    {
        const bool branch_taken_0x123a4c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x123A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A4Cu;
        // 0x123a50: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a4c) {
            ctx->pc = 0x123A64u;
            goto label_123a64;
        }
    }
    ctx->pc = 0x123A54u;
    // 0x123a54: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x123a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123a58: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x123a58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123a5c: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x123a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x123a60: 0x8dec0114  lw          $t4, 0x114($t7)
    ctx->pc = 0x123a60u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 276)));
label_123a64:
    // 0x123a64: 0x3e00008  jr          $ra
    ctx->pc = 0x123A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A64u;
        // 0x123a68: 0xacac0000  sw          $t4, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123A6Cu;
    // 0x123a6c: 0x0  nop
    ctx->pc = 0x123a6cu;
    // NOP
label_123a70:
    // 0x123a70: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x123a70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x123a74: 0x8ced0004  lw          $t5, 0x4($a3)
    ctx->pc = 0x123a74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x123a78: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x123a78u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x123a7c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x123a7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123a80: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x123a80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123a84: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x123a84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x123a88: 0x25ea0020  addiu       $t2, $t7, 0x20
    ctx->pc = 0x123a88u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x123a8c: 0x11400011  beqz        $t2, . + 4 + (0x11 << 2)
    ctx->pc = 0x123A8Cu;
    {
        const bool branch_taken_0x123a8c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x123A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123A8Cu;
        // 0x123a90: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123a8c) {
            ctx->pc = 0x123AD4u;
            goto label_123ad4;
        }
    }
    ctx->pc = 0x123A94u;
    // 0x123a94: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x123a94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x123a98: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x123a98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x123a9c: 0xee7018  mult        $t6, $a3, $t6
    ctx->pc = 0x123a9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x123aa0: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x123aa0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x123aa4: 0x14e7021  addu        $t6, $t2, $t6
    ctx->pc = 0x123aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
    // 0x123aa8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x123aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x123aac: 0x25c702b8  addiu       $a3, $t6, 0x2B8
    ctx->pc = 0x123aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 696));
    // 0x123ab0: 0x8deb02b8  lw          $t3, 0x2B8($t7)
    ctx->pc = 0x123ab0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 696)));
    // 0x123ab4: 0x160602d  daddu       $t4, $t3, $zero
    ctx->pc = 0x123ab4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_123ab8:
    // 0x123ab8: 0x8cee0000  lw          $t6, 0x0($a3)
    ctx->pc = 0x123ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x123abc: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x123abcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x123ac0: 0x18e782a  slt         $t7, $t4, $t6
    ctx->pc = 0x123ac0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x123ac4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x123ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x123ac8: 0x0  nop
    ctx->pc = 0x123ac8u;
    // NOP
    // 0x123acc: 0x5a1fffa  bgez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x123ACCu;
    {
        const bool branch_taken_0x123acc = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x123AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123ACCu;
        // 0x123ad0: 0x1cf600b  movn        $t4, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123acc) {
            ctx->pc = 0x123AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123ab8;
        }
    }
    ctx->pc = 0x123AD4u;
label_123ad4:
    // 0x123ad4: 0x240d0064  addiu       $t5, $zero, 0x64
    ctx->pc = 0x123ad4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x123ad8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x123ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x123adc: 0x16d7818  mult        $t7, $t3, $t5
    ctx->pc = 0x123adcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x123ae0: 0x1cc600a  movz        $t4, $t6, $t4
    ctx->pc = 0x123ae0u;
    if (GPR_U64(ctx, 12) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
    // 0x123ae4: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x123AE4u;
    {
        const bool branch_taken_0x123ae4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x123ae4) {
            ctx->pc = 0x123AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123AE4u;
            // 0x123ae8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x123AECu;
            goto label_123aec;
        }
    }
    ctx->pc = 0x123AECu;
label_123aec:
    // 0x123aec: 0x1ec001a  div         $zero, $t7, $t4
    ctx->pc = 0x123aecu;
    { int32_t divisor = GPR_S32(ctx, 12);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x123af0: 0x7812  mflo        $t7
    ctx->pc = 0x123af0u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x123af4: 0x5812  mflo        $t3
    ctx->pc = 0x123af4u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x123af8: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x123af8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x123afc: 0xe580b  movn        $t3, $zero, $t6
    ctx->pc = 0x123afcu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 0));
    // 0x123b00: 0x296f0065  slti        $t7, $t3, 0x65
    ctx->pc = 0x123b00u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x123b04: 0x1af580a  movz        $t3, $t5, $t7
    ctx->pc = 0x123b04u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 13));
    // 0x123b08: 0x3e00008  jr          $ra
    ctx->pc = 0x123B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123B08u;
        // 0x123b0c: 0xacab0000  sw          $t3, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123B10u;
}
