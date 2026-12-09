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

// Function: sub_001A9BE0
// Address: 0x1a9be0 - 0x1a9dd8
void sub_001A9BE0_0x1a9be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A9BE0_0x1a9be0");
#endif

    switch (ctx->pc) {
        case 0x1a9ca4u: goto label_1a9ca4;
        case 0x1a9cb8u: goto label_1a9cb8;
        case 0x1a9ce0u: goto label_1a9ce0;
        case 0x1a9d00u: goto label_1a9d00;
        case 0x1a9d08u: goto label_1a9d08;
        case 0x1a9d0cu: goto label_1a9d0c;
        case 0x1a9d30u: goto label_1a9d30;
        case 0x1a9d40u: goto label_1a9d40;
        case 0x1a9d48u: goto label_1a9d48;
        case 0x1a9d58u: goto label_1a9d58;
        case 0x1a9d60u: goto label_1a9d60;
        case 0x1a9d70u: goto label_1a9d70;
        case 0x1a9d84u: goto label_1a9d84;
        case 0x1a9dacu: goto label_1a9dac;
        case 0x1a9dd0u: goto label_1a9dd0;
        default: break;
    }

    ctx->pc = 0x1a9be0u;

    // 0x1a9be0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a9be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a9be4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1a9be4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a9be8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a9be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a9bec: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a9becu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a9bf0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a9bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a9bf4: 0x25efb9fc  addiu       $t7, $t7, -0x4604
    ctx->pc = 0x1a9bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949372));
    // 0x1a9bf8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1a9bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1a9bfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a9bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a9c00: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a9c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a9c04: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1a9c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1a9c08: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1a9c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1a9c0c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x1a9c0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1a9c10: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1a9c10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1a9c14: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a9c14u;
    { uint32_t bits = FAST_READ32(0x37B9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a9c18: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x1a9c18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1a9c1c: 0xe4a1000c  swc1        $f1, 0xC($a1)
    ctx->pc = 0x1a9c1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x1a9c20: 0x67840  sll         $t7, $a2, 1
    ctx->pc = 0x1a9c20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1a9c24: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x1a9c24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1a9c28: 0x1e68821  addu        $s1, $t7, $a2
    ctx->pc = 0x1a9c28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1a9c2c: 0xe4a10014  swc1        $f1, 0x14($a1)
    ctx->pc = 0x1a9c2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x1a9c30: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1a9c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1a9c34: 0xe4a10010  swc1        $f1, 0x10($a1)
    ctx->pc = 0x1a9c34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x1a9c38: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1a9c38u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1a9c3c: 0xa4a0001c  sh          $zero, 0x1C($a1)
    ctx->pc = 0x1a9c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9c40: 0x115880  sll         $t3, $s1, 2
    ctx->pc = 0x1a9c40u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a9c44: 0xa4a0001a  sh          $zero, 0x1A($a1)
    ctx->pc = 0x1a9c44u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9c48: 0xa4a00018  sh          $zero, 0x18($a1)
    ctx->pc = 0x1a9c48u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a9c4c: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x1a9c4cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a9c50: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1a9c50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1a9c54: 0x966d0002  lhu         $t5, 0x2($s3)
    ctx->pc = 0x1a9c54u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1a9c58: 0x8c920010  lw          $s2, 0x10($a0)
    ctx->pc = 0x1a9c58u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1a9c5c: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1a9c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1a9c60: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x1a9c60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1a9c64: 0x91cc0004  lbu         $t4, 0x4($t6)
    ctx->pc = 0x1a9c64u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1a9c68: 0xc494001c  lwc1        $f20, 0x1C($a0)
    ctx->pc = 0x1a9c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a9c6c: 0x258cfffc  addiu       $t4, $t4, -0x4
    ctx->pc = 0x1a9c6cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967292));
    // 0x1a9c70: 0x1727821  addu        $t7, $t3, $s2
    ctx->pc = 0x1a9c70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 18)));
    // 0x1a9c74: 0x24da021  addu        $s4, $s2, $t5
    ctx->pc = 0x1a9c74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x1a9c78: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a9c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9c7c: 0x2d8f0008  sltiu       $t7, $t4, 0x8
    ctx->pc = 0x1a9c7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1a9c80: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A9C80u;
    {
        const bool branch_taken_0x1a9c80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9C80u;
        // 0x1a9c84: 0x26e2021  addu        $a0, $s3, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9c80) {
            ctx->pc = 0x1A9D0Cu;
            goto label_1a9d0c;
        }
    }
    ctx->pc = 0x1A9C88u;
    // 0x1a9c88: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1a9c88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1a9c8c: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1a9c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1a9c90: 0x25cec618  addiu       $t6, $t6, -0x39E8
    ctx->pc = 0x1a9c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952472));
    // 0x1a9c94: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1a9c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1a9c98: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a9c98u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9c9c: 0x1a00008  jr          $t5
    ctx->pc = 0x1A9C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A9CA4u: goto label_1a9ca4;
            case 0x1A9D0Cu: goto label_1a9d0c;
            case 0x1A9D30u: goto label_1a9d30;
            case 0x1A9D48u: goto label_1a9d48;
            case 0x1A9D60u: goto label_1a9d60;
            case 0x1A9D70u: goto label_1a9d70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9C9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A9CA4u;
label_1a9ca4:
    // 0x1a9ca4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9ca4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9ca8: 0x1747821  addu        $t7, $t3, $s4
    ctx->pc = 0x1a9ca8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 20)));
    // 0x1a9cac: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1a9cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9cb0: 0xc06a69c  jal         func_1A9A70
    ctx->pc = 0x1A9CB0u;
    SET_GPR_U32(ctx, 31, 0x1A9CB8u);
    ctx->pc = 0x1A9CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9CB0u;
    // 0x1a9cb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9A70u, 0x1A9CB0u, 0x1A9CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9CB8u;
label_1a9cb8:
    // 0x1a9cb8: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x1a9cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a9cbc: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x1a9cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a9cc0: 0x1f27021  addu        $t6, $t7, $s2
    ctx->pc = 0x1a9cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1a9cc4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9cc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9cc8: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1a9cc8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a9ccc: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1a9cccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1a9cd0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1a9cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9cd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a9cd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a9cd8: 0xc06a69c  jal         func_1A9A70
    ctx->pc = 0x1A9CD8u;
    SET_GPR_U32(ctx, 31, 0x1A9CE0u);
    ctx->pc = 0x1A9CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9CD8u;
    // 0x1a9cdc: 0x26d2021  addu        $a0, $s3, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9A70u, 0x1A9CD8u, 0x1A9CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9CE0u;
label_1a9ce0:
    // 0x1a9ce0: 0xa602001a  sh          $v0, 0x1A($s0)
    ctx->pc = 0x1a9ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a9ce4: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x1a9ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a9ce8: 0x1f27021  addu        $t6, $t7, $s2
    ctx->pc = 0x1a9ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1a9cec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9cecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9cf0: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1a9cf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a9cf4: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1a9cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1a9cf8: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1a9cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9cfc: 0x26d2021  addu        $a0, $s3, $t5
    ctx->pc = 0x1a9cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
label_1a9d00:
    // 0x1a9d00: 0xc06a69c  jal         func_1A9A70
    ctx->pc = 0x1A9D00u;
    SET_GPR_U32(ctx, 31, 0x1A9D08u);
    ctx->pc = 0x1A9A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9A70u, 0x1A9D00u, 0x1A9D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D08u;
label_1a9d08:
    // 0x1a9d08: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x1a9d08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
label_1a9d0c:
    // 0x1a9d0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a9d0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9d10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a9d10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a9d14: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a9d14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9d18: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1a9d18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a9d1c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1a9d1cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a9d20: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1a9d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a9d24: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x1a9d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a9d28: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D28u;
        // 0x1a9d2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9D30u;
label_1a9d30:
    // 0x1a9d30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9d30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9d34: 0x1747821  addu        $t7, $t3, $s4
    ctx->pc = 0x1a9d34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 20)));
    // 0x1a9d38: 0xc06a69c  jal         func_1A9A70
    ctx->pc = 0x1A9D38u;
    SET_GPR_U32(ctx, 31, 0x1A9D40u);
    ctx->pc = 0x1A9D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D38u;
    // 0x1a9d3c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9A70u, 0x1A9D38u, 0x1A9D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D40u;
label_1a9d40:
    // 0x1a9d40: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1A9D40u;
    {
        const bool branch_taken_0x1a9d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D40u;
        // 0x1a9d44: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d40) {
            ctx->pc = 0x1A9D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9d0c;
        }
    }
    ctx->pc = 0x1A9D48u;
label_1a9d48:
    // 0x1a9d48: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9d48u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9d4c: 0x1747821  addu        $t7, $t3, $s4
    ctx->pc = 0x1a9d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 20)));
    // 0x1a9d50: 0xc06a69c  jal         func_1A9A70
    ctx->pc = 0x1A9D50u;
    SET_GPR_U32(ctx, 31, 0x1A9D58u);
    ctx->pc = 0x1A9D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D50u;
    // 0x1a9d54: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9A70u, 0x1A9D50u, 0x1A9D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D58u;
label_1a9d58:
    // 0x1a9d58: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1A9D58u;
    {
        const bool branch_taken_0x1a9d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D58u;
        // 0x1a9d5c: 0xa602001a  sh          $v0, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d58) {
            ctx->pc = 0x1A9D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9d0c;
        }
    }
    ctx->pc = 0x1A9D60u;
label_1a9d60:
    // 0x1a9d60: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9d60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9d64: 0x1747821  addu        $t7, $t3, $s4
    ctx->pc = 0x1a9d64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 20)));
    // 0x1a9d68: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A9D68u;
    {
        const bool branch_taken_0x1a9d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D68u;
        // 0x1a9d6c: 0x8de50000  lw          $a1, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9d68) {
            ctx->pc = 0x1A9D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9d00;
        }
    }
    ctx->pc = 0x1A9D70u;
label_1a9d70:
    // 0x1a9d70: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9d70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9d74: 0x1747821  addu        $t7, $t3, $s4
    ctx->pc = 0x1a9d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 20)));
    // 0x1a9d78: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1a9d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9d7c: 0xc06a65e  jal         func_1A9978
    ctx->pc = 0x1A9D7Cu;
    SET_GPR_U32(ctx, 31, 0x1A9D84u);
    ctx->pc = 0x1A9D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9D7Cu;
    // 0x1a9d80: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9978u, 0x1A9D7Cu, 0x1A9D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D84u;
label_1a9d84:
    // 0x1a9d84: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1a9d84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1a9d88: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x1a9d88u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a9d8c: 0x1f27021  addu        $t6, $t7, $s2
    ctx->pc = 0x1a9d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1a9d90: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9d90u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9d94: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1a9d94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a9d98: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1a9d98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1a9d9c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1a9d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9da0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a9da0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a9da4: 0xc06a65e  jal         func_1A9978
    ctx->pc = 0x1A9DA4u;
    SET_GPR_U32(ctx, 31, 0x1A9DACu);
    ctx->pc = 0x1A9DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9DA4u;
    // 0x1a9da8: 0x26d2021  addu        $a0, $s3, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9978u, 0x1A9DA4u, 0x1A9DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9DACu;
label_1a9dac:
    // 0x1a9dac: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1a9dacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1a9db0: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x1a9db0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1a9db4: 0x1f27021  addu        $t6, $t7, $s2
    ctx->pc = 0x1a9db4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1a9db8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a9db8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a9dbc: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1a9dbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1a9dc0: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1a9dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1a9dc4: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1a9dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a9dc8: 0xc06a65e  jal         func_1A9978
    ctx->pc = 0x1A9DC8u;
    SET_GPR_U32(ctx, 31, 0x1A9DD0u);
    ctx->pc = 0x1A9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9DC8u;
    // 0x1a9dcc: 0x26d2021  addu        $a0, $s3, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9978u, 0x1A9DC8u, 0x1A9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9DD0u;
label_1a9dd0:
    // 0x1a9dd0: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1A9DD0u;
    {
        const bool branch_taken_0x1a9dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9DD0u;
        // 0x1a9dd4: 0xe6000008  swc1        $f0, 0x8($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9dd0) {
            ctx->pc = 0x1A9D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a9d0c;
        }
    }
    ctx->pc = 0x1A9DD8u;
}
