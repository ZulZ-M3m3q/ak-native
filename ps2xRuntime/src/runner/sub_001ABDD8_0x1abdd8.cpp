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

// Function: sub_001ABDD8
// Address: 0x1abdd8 - 0x1ac3e8
void sub_001ABDD8_0x1abdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ABDD8_0x1abdd8");
#endif

    switch (ctx->pc) {
        case 0x1abe5cu: goto label_1abe5c;
        case 0x1abe84u: goto label_1abe84;
        case 0x1abe9cu: goto label_1abe9c;
        case 0x1abeccu: goto label_1abecc;
        case 0x1abef4u: goto label_1abef4;
        case 0x1abf28u: goto label_1abf28;
        case 0x1abff4u: goto label_1abff4;
        case 0x1ac0d8u: goto label_1ac0d8;
        case 0x1ac0e4u: goto label_1ac0e4;
        case 0x1ac170u: goto label_1ac170;
        case 0x1ac188u: goto label_1ac188;
        case 0x1ac1b8u: goto label_1ac1b8;
        case 0x1ac1e4u: goto label_1ac1e4;
        case 0x1ac218u: goto label_1ac218;
        case 0x1ac2e4u: goto label_1ac2e4;
        case 0x1ac3acu: goto label_1ac3ac;
        case 0x1ac3b8u: goto label_1ac3b8;
        default: break;
    }

    ctx->pc = 0x1abdd8u;

    // 0x1abdd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1abdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1abddc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1abddcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abde0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1abde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1abde4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1abde4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abde8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1abde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abdec: 0x806aea4  j           func_1ABA90
    ctx->pc = 0x1ABDECu;
    ctx->pc = 0x1ABDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABDECu;
    // 0x1abdf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA90u, 0x1ABDECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ABDF4u;
    // 0x1abdf4: 0x0  nop
    ctx->pc = 0x1abdf4u;
    // NOP
    // 0x1abdf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1abdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1abdfc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1abdfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1abe00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1abe04: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1abe04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abe08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1abe08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abe0c: 0x806aea4  j           func_1ABA90
    ctx->pc = 0x1ABE0Cu;
    ctx->pc = 0x1ABE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE0Cu;
    // 0x1abe10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA90u, 0x1ABE0Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1ABE14u;
    // 0x1abe14: 0x0  nop
    ctx->pc = 0x1abe14u;
    // NOP
    // 0x1abe18: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1abe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1abe1c: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1abe1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1abe20: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x1abe20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x1abe24: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x1abe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x1abe28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1abe28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe2c: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1abe2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1abe30: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1abe30u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe34: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1abe34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x1abe38: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x1abe38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x1abe3c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1abe3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1abe40: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x1abe40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x1abe44: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1abe44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1abe48: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1abe48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1abe4c: 0x18e00097  blez        $a3, . + 4 + (0x97 << 2)
    ctx->pc = 0x1ABE4Cu;
    {
        const bool branch_taken_0x1abe4c = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1ABE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE4Cu;
        // 0x1abe50: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe4c) {
            ctx->pc = 0x1AC0ACu;
            goto label_1ac0ac;
        }
    }
    ctx->pc = 0x1ABE54u;
    // 0x1abe54: 0x8c8a0004  lw          $t2, 0x4($a0)
    ctx->pc = 0x1abe54u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1abe58: 0x254fffff  addiu       $t7, $t2, -0x1
    ctx->pc = 0x1abe58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_1abe5c:
    // 0x1abe5c: 0x19e0001e  blez        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1ABE5Cu;
    {
        const bool branch_taken_0x1abe5c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1ABE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE5Cu;
        // 0x1abe60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe5c) {
            ctx->pc = 0x1ABED8u;
            goto label_1abed8;
        }
    }
    ctx->pc = 0x1ABE64u;
    // 0x1abe64: 0x1e0482d  daddu       $t1, $t7, $zero
    ctx->pc = 0x1abe64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe68: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1abe68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1abe6c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1abe6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1abe70: 0x25ceba2c  addiu       $t6, $t6, -0x45D4
    ctx->pc = 0x1abe70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949420));
    // 0x1abe74: 0x25efba30  addiu       $t7, $t7, -0x45D0
    ctx->pc = 0x1abe74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949424));
    // 0x1abe78: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1abe78u;
    { uint32_t bits = FAST_READ32(0x37BA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1abe7c: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1abe7cu;
    { uint32_t bits = FAST_READ32(0x37BA30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1abe80: 0x164080  sll         $t0, $s6, 2
    ctx->pc = 0x1abe80u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_1abe84:
    // 0x1abe84: 0x262b0001  addiu       $t3, $s1, 0x1
    ctx->pc = 0x1abe84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1abe88: 0x560000b  bltz        $t3, . + 4 + (0xB << 2)
    ctx->pc = 0x1ABE88u;
    {
        const bool branch_taken_0x1abe88 = (GPR_S64(ctx, 11) < 0);
        ctx->pc = 0x1ABE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE88u;
        // 0x1abe8c: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe88) {
            ctx->pc = 0x1ABEB8u;
            goto label_1abeb8;
        }
    }
    ctx->pc = 0x1ABE90u;
    // 0x1abe90: 0x166080  sll         $t4, $s6, 2
    ctx->pc = 0x1abe90u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1abe94: 0x264d000c  addiu       $t5, $s2, 0xC
    ctx->pc = 0x1abe94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x1abe98: 0x262e0002  addiu       $t6, $s1, 0x2
    ctx->pc = 0x1abe98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_1abe9c:
    // 0x1abe9c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1abe9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1abea0: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1abea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1abea4: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1abea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1abea8: 0x25ad0008  addiu       $t5, $t5, 0x8
    ctx->pc = 0x1abea8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1abeac: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1abeacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1abeb0: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1ABEB0u;
    {
        const bool branch_taken_0x1abeb0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEB0u;
        // 0x1abeb4: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abeb0) {
            ctx->pc = 0x1ABE9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abe9c;
        }
    }
    ctx->pc = 0x1ABEB8u;
label_1abeb8:
    // 0x1abeb8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1abeb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1abebc: 0x45000089  bc1f        . + 4 + (0x89 << 2)
    ctx->pc = 0x1ABEBCu;
    {
        const bool branch_taken_0x1abebc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1ABEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEBCu;
        // 0x1abec0: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abebc) {
            ctx->pc = 0x1AC0E4u;
            goto label_1ac0e4;
        }
    }
    ctx->pc = 0x1ABEC4u;
    // 0x1abec4: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1abec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1abec8: 0xe5e30000  swc1        $f3, 0x0($t7)
    ctx->pc = 0x1abec8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
label_1abecc:
    // 0x1abecc: 0x169782a  slt         $t7, $t3, $t1
    ctx->pc = 0x1abeccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1abed0: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1ABED0u;
    {
        const bool branch_taken_0x1abed0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABED0u;
        // 0x1abed4: 0x160882d  daddu       $s1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abed0) {
            ctx->pc = 0x1ABE84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abe84;
        }
    }
    ctx->pc = 0x1ABED8u;
label_1abed8:
    // 0x1abed8: 0x16a940  sll         $s5, $s6, 5
    ctx->pc = 0x1abed8u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 22), 5));
    // 0x1abedc: 0x254fffff  addiu       $t7, $t2, -0x1
    ctx->pc = 0x1abedcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1abee0: 0x2f58021  addu        $s0, $s7, $s5
    ctx->pc = 0x1abee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1abee4: 0x19e0006d  blez        $t7, . + 4 + (0x6D << 2)
    ctx->pc = 0x1ABEE4u;
    {
        const bool branch_taken_0x1abee4 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1ABEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEE4u;
        // 0x1abee8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abee4) {
            ctx->pc = 0x1AC09Cu;
            goto label_1ac09c;
        }
    }
    ctx->pc = 0x1ABEECu;
    // 0x1abeec: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x1abeecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abef0: 0x26530010  addiu       $s3, $s2, 0x10
    ctx->pc = 0x1abef0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
label_1abef4:
    // 0x1abef4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1abef4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1abef8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x1abef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1abefc: 0x25ceba34  addiu       $t6, $t6, -0x45CC
    ctx->pc = 0x1abefcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949428));
    // 0x1abf00: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1abf00u;
    { uint32_t bits = FAST_READ32(0x37BA34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1abf04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1abf04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1abf08: 0x4503005e  bc1tl       . + 4 + (0x5E << 2)
    ctx->pc = 0x1ABF08u;
    {
        const bool branch_taken_0x1abf08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1abf08) {
            ctx->pc = 0x1ABF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABF08u;
            // 0x1abf0c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC084u;
            goto label_1ac084;
        }
    }
    ctx->pc = 0x1ABF10u;
    // 0x1abf10: 0x56200071  bnel        $s1, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x1ABF10u;
    {
        const bool branch_taken_0x1abf10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1abf10) {
            ctx->pc = 0x1ABF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABF10u;
            // 0x1abf14: 0x8e6f0000  lw          $t7, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC0D8u;
            goto label_1ac0d8;
        }
    }
    ctx->pc = 0x1ABF18u;
    // 0x1abf18: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1abf18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1abf1c: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x1abf1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1abf20: 0x1f56821  addu        $t5, $t7, $s5
    ctx->pc = 0x1abf20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
    // 0x1abf24: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x1abf24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
label_1abf28:
    // 0x1abf28: 0xc5a70000  lwc1        $f7, 0x0($t5)
    ctx->pc = 0x1abf28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1abf2c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1abf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1abf30: 0xc5a80004  lwc1        $f8, 0x4($t5)
    ctx->pc = 0x1abf30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1abf34: 0xc5a90008  lwc1        $f9, 0x8($t5)
    ctx->pc = 0x1abf34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1abf38: 0xc5aa000c  lwc1        $f10, 0xC($t5)
    ctx->pc = 0x1abf38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1abf3c: 0xc5ab0010  lwc1        $f11, 0x10($t5)
    ctx->pc = 0x1abf3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x1abf40: 0xc5ac0014  lwc1        $f12, 0x14($t5)
    ctx->pc = 0x1abf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1abf44: 0xc5c50000  lwc1        $f5, 0x0($t6)
    ctx->pc = 0x1abf44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1abf48: 0xc5c20004  lwc1        $f2, 0x4($t6)
    ctx->pc = 0x1abf48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1abf4c: 0xc5c60008  lwc1        $f6, 0x8($t6)
    ctx->pc = 0x1abf4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1abf50: 0xc5c3000c  lwc1        $f3, 0xC($t6)
    ctx->pc = 0x1abf50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1abf54: 0xc5c40010  lwc1        $f4, 0x10($t6)
    ctx->pc = 0x1abf54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1abf58: 0xc5c10014  lwc1        $f1, 0x14($t6)
    ctx->pc = 0x1abf58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1abf5c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1abf5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1abf60: 0x95af0018  lhu         $t7, 0x18($t5)
    ctx->pc = 0x1abf60u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1abf64: 0x46072941  sub.s       $f5, $f5, $f7
    ctx->pc = 0x1abf64u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[7]);
    // 0x1abf68: 0x46081081  sub.s       $f2, $f2, $f8
    ctx->pc = 0x1abf68u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[8]);
    // 0x1abf6c: 0xa7af0040  sh          $t7, 0x40($sp)
    ctx->pc = 0x1abf6cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 15));
    // 0x1abf70: 0x46093181  sub.s       $f6, $f6, $f9
    ctx->pc = 0x1abf70u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[9]);
    // 0x1abf74: 0x460a18c1  sub.s       $f3, $f3, $f10
    ctx->pc = 0x1abf74u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[10]);
    // 0x1abf78: 0x95af001a  lhu         $t7, 0x1A($t5)
    ctx->pc = 0x1abf78u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 26)));
    // 0x1abf7c: 0x460b2101  sub.s       $f4, $f4, $f11
    ctx->pc = 0x1abf7cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[11]);
    // 0x1abf80: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x1abf80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x1abf84: 0xa7af0042  sh          $t7, 0x42($sp)
    ctx->pc = 0x1abf84u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 15));
    // 0x1abf88: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x1abf88u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x1abf8c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1abf8cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1abf90: 0x95af001c  lhu         $t7, 0x1C($t5)
    ctx->pc = 0x1abf90u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x1abf94: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x1abf94u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1abf98: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1abf98u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1abf9c: 0xa7af0044  sh          $t7, 0x44($sp)
    ctx->pc = 0x1abf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 15));
    // 0x1abfa0: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x1abfa0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1abfa4: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x1abfa4u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1abfa8: 0x95cf0018  lhu         $t7, 0x18($t6)
    ctx->pc = 0x1abfa8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1abfac: 0x460539c0  add.s       $f7, $f7, $f5
    ctx->pc = 0x1abfacu;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[5]);
    // 0x1abfb0: 0x46024200  add.s       $f8, $f8, $f2
    ctx->pc = 0x1abfb0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[2]);
    // 0x1abfb4: 0xa7af0046  sh          $t7, 0x46($sp)
    ctx->pc = 0x1abfb4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 15));
    // 0x1abfb8: 0x46035280  add.s       $f10, $f10, $f3
    ctx->pc = 0x1abfb8u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[3]);
    // 0x1abfbc: 0x46045ac0  add.s       $f11, $f11, $f4
    ctx->pc = 0x1abfbcu;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[4]);
    // 0x1abfc0: 0x95cf001a  lhu         $t7, 0x1A($t6)
    ctx->pc = 0x1abfc0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 26)));
    // 0x1abfc4: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x1abfc4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x1abfc8: 0x46064a40  add.s       $f9, $f9, $f6
    ctx->pc = 0x1abfc8u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[6]);
    // 0x1abfcc: 0xa7af0048  sh          $t7, 0x48($sp)
    ctx->pc = 0x1abfccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 15));
    // 0x1abfd0: 0xe6070000  swc1        $f7, 0x0($s0)
    ctx->pc = 0x1abfd0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1abfd4: 0x95cf001c  lhu         $t7, 0x1C($t6)
    ctx->pc = 0x1abfd4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x1abfd8: 0xe6080004  swc1        $f8, 0x4($s0)
    ctx->pc = 0x1abfd8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1abfdc: 0xa7af004a  sh          $t7, 0x4A($sp)
    ctx->pc = 0x1abfdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 15));
    // 0x1abfe0: 0xe6090008  swc1        $f9, 0x8($s0)
    ctx->pc = 0x1abfe0u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1abfe4: 0xe60a000c  swc1        $f10, 0xC($s0)
    ctx->pc = 0x1abfe4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1abfe8: 0xe60b0010  swc1        $f11, 0x10($s0)
    ctx->pc = 0x1abfe8u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1abfec: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1ABFECu;
    SET_GPR_U32(ctx, 31, 0x1ABFF4u);
    ctx->pc = 0x1ABFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABFECu;
    // 0x1abff0: 0xe60c0014  swc1        $f12, 0x14($s0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5538u, 0x1ABFECu, 0x1ABFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABFF4u;
label_1abff4:
    // 0x1abff4: 0x87af004c  lh          $t7, 0x4C($sp)
    ctx->pc = 0x1abff4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1abff8: 0x87ad0050  lh          $t5, 0x50($sp)
    ctx->pc = 0x1abff8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1abffc: 0x448f2800  mtc1        $t7, $f5
    ctx->pc = 0x1abffcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1ac000: 0x448d2000  mtc1        $t5, $f4
    ctx->pc = 0x1ac000u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1ac004: 0x87ae004e  lh          $t6, 0x4E($sp)
    ctx->pc = 0x1ac004u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x1ac008: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1ac008u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1ac00c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1ac00cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1ac010: 0x97af0044  lhu         $t7, 0x44($sp)
    ctx->pc = 0x1ac010u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1ac014: 0xc6830000  lwc1        $f3, 0x0($s4)
    ctx->pc = 0x1ac014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ac018: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1ac018u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac01c: 0x46051942  mul.s       $f5, $f3, $f5
    ctx->pc = 0x1ac01cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x1ac020: 0x97ac0040  lhu         $t4, 0x40($sp)
    ctx->pc = 0x1ac020u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac024: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ac024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ac028: 0x97ae0042  lhu         $t6, 0x42($sp)
    ctx->pc = 0x1ac028u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x1ac02c: 0x46041902  mul.s       $f4, $f3, $f4
    ctx->pc = 0x1ac02cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x1ac030: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1ac030u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ac034: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1ac034u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ac038: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ac038u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ac03c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x1ac03cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1ac040: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ac040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ac044: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1ac044u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac048: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1ac048u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1ac04c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ac04cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ac050: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x1ac050u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x1ac054: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1ac054u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1ac058: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac058u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1ac05c: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1ac05cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1ac060: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac060u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ac064: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac064u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1ac068: 0xa60f001c  sh          $t7, 0x1C($s0)
    ctx->pc = 0x1ac068u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac06c: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1ac06cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1ac070: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1ac070u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ac074: 0xa60e0018  sh          $t6, 0x18($s0)
    ctx->pc = 0x1ac074u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac078: 0xa60d001a  sh          $t5, 0x1A($s0)
    ctx->pc = 0x1ac078u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 13));
    // 0x1ac07c: 0x8e4a0004  lw          $t2, 0x4($s2)
    ctx->pc = 0x1ac07cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1ac080: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ac084:
    // 0x1ac084: 0x254fffff  addiu       $t7, $t2, -0x1
    ctx->pc = 0x1ac084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1ac088: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1ac088u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ac08c: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x1ac08cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1ac090: 0x15e0ff98  bnez        $t7, . + 4 + (-0x68 << 2)
    ctx->pc = 0x1AC090u;
    {
        const bool branch_taken_0x1ac090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC090u;
        // 0x1ac094: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac090) {
            ctx->pc = 0x1ABEF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abef4;
        }
    }
    ctx->pc = 0x1AC098u;
    // 0x1ac098: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1ac098u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1ac09c:
    // 0x1ac09c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1ac09cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1ac0a0: 0x2c7782a  slt         $t7, $s6, $a3
    ctx->pc = 0x1ac0a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1ac0a4: 0x15e0ff6d  bnez        $t7, . + 4 + (-0x93 << 2)
    ctx->pc = 0x1AC0A4u;
    {
        const bool branch_taken_0x1ac0a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0A4u;
        // 0x1ac0a8: 0x254fffff  addiu       $t7, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac0a4) {
            ctx->pc = 0x1ABE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abe5c;
        }
    }
    ctx->pc = 0x1AC0ACu;
label_1ac0ac:
    // 0x1ac0ac: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1ac0acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac0b0: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1ac0b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ac0b4: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1ac0b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ac0b8: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1ac0b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ac0bc: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1ac0bcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ac0c0: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x1ac0c0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ac0c4: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x1ac0c4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ac0c8: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x1ac0c8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1ac0cc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1ac0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ac0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0D0u;
        // 0x1ac0d4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC0D8u;
label_1ac0d8:
    // 0x1ac0d8: 0x200682d  daddu       $t5, $s0, $zero
    ctx->pc = 0x1ac0d8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac0dc: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1AC0DCu;
    {
        const bool branch_taken_0x1ac0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0DCu;
        // 0x1ac0e0: 0x1f57021  addu        $t6, $t7, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac0dc) {
            ctx->pc = 0x1ABF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abf28;
        }
    }
    ctx->pc = 0x1AC0E4u;
label_1ac0e4:
    // 0x1ac0e4: 0x1170c0  sll         $t6, $s1, 3
    ctx->pc = 0x1ac0e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1ac0e8: 0x116880  sll         $t5, $s1, 2
    ctx->pc = 0x1ac0e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1ac0ec: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x1ac0ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x1ac0f0: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1ac0f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x1ac0f4: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1ac0f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1ac0f8: 0x10f7821  addu        $t7, $t0, $t7
    ctx->pc = 0x1ac0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x1ac0fc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ac0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac100: 0x0  nop
    ctx->pc = 0x1ac100u;
    // NOP
    // 0x1ac104: 0x0  nop
    ctx->pc = 0x1ac104u;
    // NOP
    // 0x1ac108: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ac108u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ac10c: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x1AC10Cu;
    {
        const bool branch_taken_0x1ac10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC10Cu;
        // 0x1ac110: 0xe5a00000  swc1        $f0, 0x0($t5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac10c) {
            ctx->pc = 0x1ABECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abecc;
        }
    }
    ctx->pc = 0x1AC114u;
    // 0x1ac114: 0x0  nop
    ctx->pc = 0x1ac114u;
    // NOP
    // 0x1ac118: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1ac118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1ac11c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1ac11cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac120: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1ac120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x1ac124: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1ac124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1ac128: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1ac128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1ac12c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ac12cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac130: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x1ac130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x1ac134: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1ac134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1ac138: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x1ac138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x1ac13c: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ac13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ac140: 0x8c890004  lw          $t1, 0x4($a0)
    ctx->pc = 0x1ac140u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1ac144: 0x252fffff  addiu       $t7, $t1, -0x1
    ctx->pc = 0x1ac144u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1ac148: 0x19e0001e  blez        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1AC148u;
    {
        const bool branch_taken_0x1ac148 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1AC14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC148u;
        // 0x1ac14c: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac148) {
            ctx->pc = 0x1AC1C4u;
            goto label_1ac1c4;
        }
    }
    ctx->pc = 0x1AC150u;
    // 0x1ac150: 0x1e0402d  daddu       $t0, $t7, $zero
    ctx->pc = 0x1ac150u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac154: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1ac154u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1ac158: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ac158u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ac15c: 0x25ceba38  addiu       $t6, $t6, -0x45C8
    ctx->pc = 0x1ac15cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949432));
    // 0x1ac160: 0x25efba3c  addiu       $t7, $t7, -0x45C4
    ctx->pc = 0x1ac160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949436));
    // 0x1ac164: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1ac164u;
    { uint32_t bits = FAST_READ32(0x37BA38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac168: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1ac168u;
    { uint32_t bits = FAST_READ32(0x37BA3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ac16c: 0x63880  sll         $a3, $a2, 2
    ctx->pc = 0x1ac16cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1ac170:
    // 0x1ac170: 0x25aa0001  addiu       $t2, $t5, 0x1
    ctx->pc = 0x1ac170u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1ac174: 0x540000b  bltz        $t2, . + 4 + (0xB << 2)
    ctx->pc = 0x1AC174u;
    {
        const bool branch_taken_0x1ac174 = (GPR_S64(ctx, 10) < 0);
        ctx->pc = 0x1AC178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC174u;
        // 0x1ac178: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac174) {
            ctx->pc = 0x1AC1A4u;
            goto label_1ac1a4;
        }
    }
    ctx->pc = 0x1AC17Cu;
    // 0x1ac17c: 0x65880  sll         $t3, $a2, 2
    ctx->pc = 0x1ac17cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1ac180: 0x262c000c  addiu       $t4, $s1, 0xC
    ctx->pc = 0x1ac180u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1ac184: 0x25ae0002  addiu       $t6, $t5, 0x2
    ctx->pc = 0x1ac184u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
label_1ac188:
    // 0x1ac188: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1ac188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1ac18c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1ac18cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1ac190: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x1ac190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1ac194: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x1ac194u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x1ac198: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ac198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac19c: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AC19Cu;
    {
        const bool branch_taken_0x1ac19c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC19Cu;
        // 0x1ac1a0: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac19c) {
            ctx->pc = 0x1AC188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac188;
        }
    }
    ctx->pc = 0x1AC1A4u;
label_1ac1a4:
    // 0x1ac1a4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1ac1a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac1a8: 0x45000083  bc1f        . + 4 + (0x83 << 2)
    ctx->pc = 0x1AC1A8u;
    {
        const bool branch_taken_0x1ac1a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC1A8u;
        // 0x1ac1ac: 0xd7880  sll         $t7, $t5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac1a8) {
            ctx->pc = 0x1AC3B8u;
            goto label_1ac3b8;
        }
    }
    ctx->pc = 0x1AC1B0u;
    // 0x1ac1b0: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1ac1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1ac1b4: 0xe5e30000  swc1        $f3, 0x0($t7)
    ctx->pc = 0x1ac1b4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 0), bits); }
label_1ac1b8:
    // 0x1ac1b8: 0x148782a  slt         $t7, $t2, $t0
    ctx->pc = 0x1ac1b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x1ac1bc: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1AC1BCu;
    {
        const bool branch_taken_0x1ac1bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC1BCu;
        // 0x1ac1c0: 0x140682d  daddu       $t5, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac1bc) {
            ctx->pc = 0x1AC170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac170;
        }
    }
    ctx->pc = 0x1AC1C4u;
label_1ac1c4:
    // 0x1ac1c4: 0x6a140  sll         $s4, $a2, 5
    ctx->pc = 0x1ac1c4u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 6), 5));
    // 0x1ac1c8: 0x248fffff  addiu       $t7, $a0, -0x1
    ctx->pc = 0x1ac1c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1ac1cc: 0xb48021  addu        $s0, $a1, $s4
    ctx->pc = 0x1ac1ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x1ac1d0: 0x19e0006d  blez        $t7, . + 4 + (0x6D << 2)
    ctx->pc = 0x1AC1D0u;
    {
        const bool branch_taken_0x1ac1d0 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1AC1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC1D0u;
        // 0x1ac1d4: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac1d0) {
            ctx->pc = 0x1AC388u;
            goto label_1ac388;
        }
    }
    ctx->pc = 0x1AC1D8u;
    // 0x1ac1d8: 0x1a0a82d  daddu       $s5, $t5, $zero
    ctx->pc = 0x1ac1d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1dc: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x1ac1dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac1e0: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x1ac1e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1ac1e4:
    // 0x1ac1e4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1ac1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1ac1e8: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1ac1e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac1ec: 0x25ceba40  addiu       $t6, $t6, -0x45C0
    ctx->pc = 0x1ac1ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949440));
    // 0x1ac1f0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1ac1f0u;
    { uint32_t bits = FAST_READ32(0x37BA40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac1f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ac1f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac1f8: 0x4503005e  bc1tl       . + 4 + (0x5E << 2)
    ctx->pc = 0x1AC1F8u;
    {
        const bool branch_taken_0x1ac1f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac1f8) {
            ctx->pc = 0x1AC1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC1F8u;
            // 0x1ac1fc: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC374u;
            goto label_1ac374;
        }
    }
    ctx->pc = 0x1AC200u;
    // 0x1ac200: 0x56a0006a  bnel        $s5, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x1AC200u;
    {
        const bool branch_taken_0x1ac200 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac200) {
            ctx->pc = 0x1AC204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC200u;
            // 0x1ac204: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC3ACu;
            goto label_1ac3ac;
        }
    }
    ctx->pc = 0x1AC208u;
    // 0x1ac208: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1ac208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1ac20c: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x1ac20cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ac210: 0x1f46821  addu        $t5, $t7, $s4
    ctx->pc = 0x1ac210u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1ac214: 0x1d47021  addu        $t6, $t6, $s4
    ctx->pc = 0x1ac214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
label_1ac218:
    // 0x1ac218: 0xc5a70000  lwc1        $f7, 0x0($t5)
    ctx->pc = 0x1ac218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1ac21c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1ac21cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ac220: 0xc5a80004  lwc1        $f8, 0x4($t5)
    ctx->pc = 0x1ac220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1ac224: 0xc5a90008  lwc1        $f9, 0x8($t5)
    ctx->pc = 0x1ac224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1ac228: 0xc5aa000c  lwc1        $f10, 0xC($t5)
    ctx->pc = 0x1ac228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1ac22c: 0xc5ab0010  lwc1        $f11, 0x10($t5)
    ctx->pc = 0x1ac22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x1ac230: 0xc5ac0014  lwc1        $f12, 0x14($t5)
    ctx->pc = 0x1ac230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ac234: 0xc5c50000  lwc1        $f5, 0x0($t6)
    ctx->pc = 0x1ac234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1ac238: 0xc5c20004  lwc1        $f2, 0x4($t6)
    ctx->pc = 0x1ac238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac23c: 0xc5c60008  lwc1        $f6, 0x8($t6)
    ctx->pc = 0x1ac23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1ac240: 0xc5c3000c  lwc1        $f3, 0xC($t6)
    ctx->pc = 0x1ac240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ac244: 0xc5c40010  lwc1        $f4, 0x10($t6)
    ctx->pc = 0x1ac244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1ac248: 0xc5c10014  lwc1        $f1, 0x14($t6)
    ctx->pc = 0x1ac248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac24c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x1ac24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac250: 0x95af0018  lhu         $t7, 0x18($t5)
    ctx->pc = 0x1ac250u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1ac254: 0x46072941  sub.s       $f5, $f5, $f7
    ctx->pc = 0x1ac254u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[7]);
    // 0x1ac258: 0x46081081  sub.s       $f2, $f2, $f8
    ctx->pc = 0x1ac258u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[8]);
    // 0x1ac25c: 0xa7af0040  sh          $t7, 0x40($sp)
    ctx->pc = 0x1ac25cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac260: 0x46093181  sub.s       $f6, $f6, $f9
    ctx->pc = 0x1ac260u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[9]);
    // 0x1ac264: 0x460a18c1  sub.s       $f3, $f3, $f10
    ctx->pc = 0x1ac264u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[10]);
    // 0x1ac268: 0x95af001a  lhu         $t7, 0x1A($t5)
    ctx->pc = 0x1ac268u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 26)));
    // 0x1ac26c: 0x460b2101  sub.s       $f4, $f4, $f11
    ctx->pc = 0x1ac26cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[11]);
    // 0x1ac270: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x1ac270u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x1ac274: 0xa7af0042  sh          $t7, 0x42($sp)
    ctx->pc = 0x1ac274u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac278: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x1ac278u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x1ac27c: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x1ac27cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1ac280: 0x95af001c  lhu         $t7, 0x1C($t5)
    ctx->pc = 0x1ac280u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x1ac284: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x1ac284u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1ac288: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1ac288u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1ac28c: 0xa7af0044  sh          $t7, 0x44($sp)
    ctx->pc = 0x1ac28cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac290: 0x46002102  mul.s       $f4, $f4, $f0
    ctx->pc = 0x1ac290u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1ac294: 0x46003182  mul.s       $f6, $f6, $f0
    ctx->pc = 0x1ac294u;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x1ac298: 0x95cf0018  lhu         $t7, 0x18($t6)
    ctx->pc = 0x1ac298u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 24)));
    // 0x1ac29c: 0x460539c0  add.s       $f7, $f7, $f5
    ctx->pc = 0x1ac29cu;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[5]);
    // 0x1ac2a0: 0x46024200  add.s       $f8, $f8, $f2
    ctx->pc = 0x1ac2a0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[2]);
    // 0x1ac2a4: 0xa7af0046  sh          $t7, 0x46($sp)
    ctx->pc = 0x1ac2a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac2a8: 0x46035280  add.s       $f10, $f10, $f3
    ctx->pc = 0x1ac2a8u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[3]);
    // 0x1ac2ac: 0x46045ac0  add.s       $f11, $f11, $f4
    ctx->pc = 0x1ac2acu;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[4]);
    // 0x1ac2b0: 0x95cf001a  lhu         $t7, 0x1A($t6)
    ctx->pc = 0x1ac2b0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 26)));
    // 0x1ac2b4: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x1ac2b4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x1ac2b8: 0x46064a40  add.s       $f9, $f9, $f6
    ctx->pc = 0x1ac2b8u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[6]);
    // 0x1ac2bc: 0xa7af0048  sh          $t7, 0x48($sp)
    ctx->pc = 0x1ac2bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac2c0: 0xe6070000  swc1        $f7, 0x0($s0)
    ctx->pc = 0x1ac2c0u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1ac2c4: 0x95cf001c  lhu         $t7, 0x1C($t6)
    ctx->pc = 0x1ac2c4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 28)));
    // 0x1ac2c8: 0xe6080004  swc1        $f8, 0x4($s0)
    ctx->pc = 0x1ac2c8u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1ac2cc: 0xa7af004a  sh          $t7, 0x4A($sp)
    ctx->pc = 0x1ac2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac2d0: 0xe6090008  swc1        $f9, 0x8($s0)
    ctx->pc = 0x1ac2d0u;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1ac2d4: 0xe60a000c  swc1        $f10, 0xC($s0)
    ctx->pc = 0x1ac2d4u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x1ac2d8: 0xe60b0010  swc1        $f11, 0x10($s0)
    ctx->pc = 0x1ac2d8u;
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1ac2dc: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1AC2DCu;
    SET_GPR_U32(ctx, 31, 0x1AC2E4u);
    ctx->pc = 0x1AC2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC2DCu;
    // 0x1ac2e0: 0xe60c0014  swc1        $f12, 0x14($s0) (Delay Slot)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5538u, 0x1AC2DCu, 0x1AC2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC2E4u;
label_1ac2e4:
    // 0x1ac2e4: 0x87af004c  lh          $t7, 0x4C($sp)
    ctx->pc = 0x1ac2e4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x1ac2e8: 0x87ad0050  lh          $t5, 0x50($sp)
    ctx->pc = 0x1ac2e8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac2ec: 0x448f2800  mtc1        $t7, $f5
    ctx->pc = 0x1ac2ecu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1ac2f0: 0x448d2000  mtc1        $t5, $f4
    ctx->pc = 0x1ac2f0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1ac2f4: 0x87ae004e  lh          $t6, 0x4E($sp)
    ctx->pc = 0x1ac2f4u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x1ac2f8: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1ac2f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1ac2fc: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1ac2fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1ac300: 0x97af0044  lhu         $t7, 0x44($sp)
    ctx->pc = 0x1ac300u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1ac304: 0xc6630000  lwc1        $f3, 0x0($s3)
    ctx->pc = 0x1ac304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1ac308: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1ac308u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac30c: 0x46051942  mul.s       $f5, $f3, $f5
    ctx->pc = 0x1ac30cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x1ac310: 0x97ac0040  lhu         $t4, 0x40($sp)
    ctx->pc = 0x1ac310u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac314: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ac314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ac318: 0x97ae0042  lhu         $t6, 0x42($sp)
    ctx->pc = 0x1ac318u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x1ac31c: 0x46041902  mul.s       $f4, $f3, $f4
    ctx->pc = 0x1ac31cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x1ac320: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1ac320u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ac324: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1ac324u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ac328: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ac328u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ac32c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x1ac32cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1ac330: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ac330u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ac334: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1ac334u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac338: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x1ac338u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x1ac33c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ac33cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ac340: 0x46050840  add.s       $f1, $f1, $f5
    ctx->pc = 0x1ac340u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
    // 0x1ac344: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1ac344u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1ac348: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac348u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1ac34c: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1ac34cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1ac350: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac350u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ac354: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac354u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1ac358: 0xa60f001c  sh          $t7, 0x1C($s0)
    ctx->pc = 0x1ac358u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac35c: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1ac35cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1ac360: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1ac360u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1ac364: 0xa60e0018  sh          $t6, 0x18($s0)
    ctx->pc = 0x1ac364u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac368: 0xa60d001a  sh          $t5, 0x1A($s0)
    ctx->pc = 0x1ac368u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 13));
    // 0x1ac36c: 0x8e290004  lw          $t1, 0x4($s1)
    ctx->pc = 0x1ac36cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ac370: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1ac370u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_1ac374:
    // 0x1ac374: 0x252fffff  addiu       $t7, $t1, -0x1
    ctx->pc = 0x1ac374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1ac378: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1ac378u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1ac37c: 0x2af782a  slt         $t7, $s5, $t7
    ctx->pc = 0x1ac37cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1ac380: 0x15e0ff98  bnez        $t7, . + 4 + (-0x68 << 2)
    ctx->pc = 0x1AC380u;
    {
        const bool branch_taken_0x1ac380 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC380u;
        // 0x1ac384: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac380) {
            ctx->pc = 0x1AC1E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac1e4;
        }
    }
    ctx->pc = 0x1AC388u;
label_1ac388:
    // 0x1ac388: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1ac388u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac38c: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1ac38cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ac390: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1ac390u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ac394: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1ac394u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ac398: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1ac398u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ac39c: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x1ac39cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1ac3a0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ac3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ac3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3A4u;
        // 0x1ac3a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC3ACu;
label_1ac3ac:
    // 0x1ac3ac: 0x200682d  daddu       $t5, $s0, $zero
    ctx->pc = 0x1ac3acu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac3b0: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x1AC3B0u;
    {
        const bool branch_taken_0x1ac3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3B0u;
        // 0x1ac3b4: 0x1f47021  addu        $t6, $t7, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3b0) {
            ctx->pc = 0x1AC218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac218;
        }
    }
    ctx->pc = 0x1AC3B8u;
label_1ac3b8:
    // 0x1ac3b8: 0xd70c0  sll         $t6, $t5, 3
    ctx->pc = 0x1ac3b8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x1ac3bc: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1ac3bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1ac3c0: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1ac3c0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1ac3c4: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x1ac3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
    // 0x1ac3c8: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1ac3c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x1ac3cc: 0xef7821  addu        $t7, $a3, $t7
    ctx->pc = 0x1ac3ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x1ac3d0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ac3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac3d4: 0x0  nop
    ctx->pc = 0x1ac3d4u;
    // NOP
    // 0x1ac3d8: 0x0  nop
    ctx->pc = 0x1ac3d8u;
    // NOP
    // 0x1ac3dc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ac3dcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1ac3e0: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x1AC3E0u;
    {
        const bool branch_taken_0x1ac3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3E0u;
        // 0x1ac3e4: 0xe5a00000  swc1        $f0, 0x0($t5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 13), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3e0) {
            ctx->pc = 0x1AC1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac1b8;
        }
    }
    ctx->pc = 0x1AC3E8u;
}
