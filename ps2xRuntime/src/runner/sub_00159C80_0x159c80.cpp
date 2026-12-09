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

// Function: sub_00159C80
// Address: 0x159c80 - 0x159f28
void sub_00159C80_0x159c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159C80_0x159c80");
#endif

    switch (ctx->pc) {
        case 0x159cd4u: goto label_159cd4;
        case 0x159d00u: goto label_159d00;
        case 0x159d08u: goto label_159d08;
        case 0x159d18u: goto label_159d18;
        case 0x159d3cu: goto label_159d3c;
        case 0x159da0u: goto label_159da0;
        case 0x159decu: goto label_159dec;
        case 0x159dfcu: goto label_159dfc;
        case 0x159e08u: goto label_159e08;
        case 0x159e98u: goto label_159e98;
        case 0x159ea8u: goto label_159ea8;
        case 0x159ee0u: goto label_159ee0;
        case 0x159efcu: goto label_159efc;
        case 0x159f04u: goto label_159f04;
        default: break;
    }

    ctx->pc = 0x159c80u;

    // 0x159c80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x159c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x159c84: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x159c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x159c88: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x159c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x159c8c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x159c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x159c90: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x159c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159c94: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x159c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x159c98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x159c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159c9c: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x159c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x159ca0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x159ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ca4: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x159ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x159ca8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x159ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x159cac: 0xe7b40078  swc1        $f20, 0x78($sp)
    ctx->pc = 0x159cacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x159cb0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x159CB0u;
    {
        const bool branch_taken_0x159cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x159CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CB0u;
        // 0x159cb4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159cb0) {
            ctx->pc = 0x159CD0u;
            goto label_159cd0;
        }
    }
    ctx->pc = 0x159CB8u;
    // 0x159cb8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x159CB8u;
    {
        const bool branch_taken_0x159cb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x159CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CB8u;
        // 0x159cbc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159cb8) {
            ctx->pc = 0x159CD4u;
            goto label_159cd4;
        }
    }
    ctx->pc = 0x159CC0u;
    // 0x159cc0: 0x50c00005  beql        $a2, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x159CC0u;
    {
        const bool branch_taken_0x159cc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x159cc0) {
            ctx->pc = 0x159CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x159CC0u;
            // 0x159cc4: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x159CD8u;
            goto label_159cd8;
        }
    }
    ctx->pc = 0x159CC8u;
    // 0x159cc8: 0x14e0000d  bnez        $a3, . + 4 + (0xD << 2)
    ctx->pc = 0x159CC8u;
    {
        const bool branch_taken_0x159cc8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x159CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CC8u;
        // 0x159ccc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159cc8) {
            ctx->pc = 0x159D00u;
            goto label_159d00;
        }
    }
    ctx->pc = 0x159CD0u;
label_159cd0:
    // 0x159cd0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x159cd0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_159cd4:
    // 0x159cd4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x159cd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_159cd8:
    // 0x159cd8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x159cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159cdc: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x159cdcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x159ce0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x159ce0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x159ce4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x159ce4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x159ce8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x159ce8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x159cec: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x159cecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x159cf0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x159cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x159cf4: 0xc7b40078  lwc1        $f20, 0x78($sp)
    ctx->pc = 0x159cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x159cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x159CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159CF8u;
        // 0x159cfc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159D00u;
label_159d00:
    // 0x159d00: 0xc0566ec  jal         func_159BB0
    ctx->pc = 0x159D00u;
    SET_GPR_U32(ctx, 31, 0x159D08u);
    ctx->pc = 0x159D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D00u;
    // 0x159d04: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159BB0u, 0x159D00u, 0x159D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D08u;
label_159d08:
    // 0x159d08: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x159D08u;
    {
        const bool branch_taken_0x159d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x159D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159D08u;
        // 0x159d0c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159d08) {
            ctx->pc = 0x159CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159cd4;
        }
    }
    ctx->pc = 0x159D10u;
    // 0x159d10: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159D10u;
    SET_GPR_U32(ctx, 31, 0x159D18u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159D10u, 0x159D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D18u;
label_159d18:
    // 0x159d18: 0xda3c0050  lqc2        $vf28, 0x50($s1)
    ctx->pc = 0x159d18u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x159d1c: 0xda3d0060  lqc2        $vf29, 0x60($s1)
    ctx->pc = 0x159d1cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x159d20: 0xda3e0070  lqc2        $vf30, 0x70($s1)
    ctx->pc = 0x159d20u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x159d24: 0xda3f0080  lqc2        $vf31, 0x80($s1)
    ctx->pc = 0x159d24u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x159d28: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x159d28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x159d2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x159d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x159d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d34: 0xc068736  jal         func_1A1CD8
    ctx->pc = 0x159D34u;
    SET_GPR_U32(ctx, 31, 0x159D3Cu);
    ctx->pc = 0x159D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D34u;
    // 0x159d38: 0x27b40020  addiu       $s4, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1CD8u, 0x159D34u, 0x159D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159D3Cu;
label_159d3c:
    // 0x159d3c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x159d3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x159d40: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x159d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159d44: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x159d44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x159d48: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x159d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159d4c: 0x25ceae08  addiu       $t6, $t6, -0x51F8
    ctx->pc = 0x159d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946312));
    // 0x159d50: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x159d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159d54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x159d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d58: 0x0  nop
    ctx->pc = 0x159d58u;
    // NOP
    // 0x159d5c: 0x0  nop
    ctx->pc = 0x159d5cu;
    // NOP
    // 0x159d60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x159d60u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x159d64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x159d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159d68: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x159d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x159d6c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x159d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159d70: 0xc5d40000  lwc1        $f20, 0x0($t6)
    ctx->pc = 0x159d70u;
    { uint32_t bits = FAST_READ32(0x37AE08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x159d74: 0x0  nop
    ctx->pc = 0x159d74u;
    // NOP
    // 0x159d78: 0x0  nop
    ctx->pc = 0x159d78u;
    // NOP
    // 0x159d7c: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x159d7cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x159d80: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x159d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159d84: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x159d84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x159d88: 0x0  nop
    ctx->pc = 0x159d88u;
    // NOP
    // 0x159d8c: 0x0  nop
    ctx->pc = 0x159d8cu;
    // NOP
    // 0x159d90: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x159d90u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x159d94: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x159d94u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x159d98: 0xc068736  jal         func_1A1CD8
    ctx->pc = 0x159D98u;
    SET_GPR_U32(ctx, 31, 0x159DA0u);
    ctx->pc = 0x159D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159D98u;
    // 0x159d9c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1CD8u, 0x159D98u, 0x159DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159DA0u;
label_159da0:
    // 0x159da0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x159da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159da4: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x159da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159da8: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x159da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159dac: 0x0  nop
    ctx->pc = 0x159dacu;
    // NOP
    // 0x159db0: 0x0  nop
    ctx->pc = 0x159db0u;
    // NOP
    // 0x159db4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x159db4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x159db8: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x159db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x159dbc: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x159dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159dc0: 0x0  nop
    ctx->pc = 0x159dc0u;
    // NOP
    // 0x159dc4: 0x0  nop
    ctx->pc = 0x159dc4u;
    // NOP
    // 0x159dc8: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x159dc8u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x159dcc: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x159dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159dd0: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x159dd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x159dd4: 0x0  nop
    ctx->pc = 0x159dd4u;
    // NOP
    // 0x159dd8: 0x0  nop
    ctx->pc = 0x159dd8u;
    // NOP
    // 0x159ddc: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x159ddcu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x159de0: 0xe7a20024  swc1        $f2, 0x24($sp)
    ctx->pc = 0x159de0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x159de4: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x159DE4u;
    SET_GPR_U32(ctx, 31, 0x159DECu);
    ctx->pc = 0x159DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159DE4u;
    // 0x159de8: 0xe7a00028  swc1        $f0, 0x28($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x159DE4u, 0x159DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159DECu;
label_159dec:
    // 0x159dec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x159decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159df0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x159df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159df4: 0xc06861a  jal         func_1A1868
    ctx->pc = 0x159DF4u;
    SET_GPR_U32(ctx, 31, 0x159DFCu);
    ctx->pc = 0x159DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159DF4u;
    // 0x159df8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1868u, 0x159DF4u, 0x159DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159DFCu;
label_159dfc:
    // 0x159dfc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x159dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x159e00: 0xc0686b6  jal         func_1A1AD8
    ctx->pc = 0x159E00u;
    SET_GPR_U32(ctx, 31, 0x159E08u);
    ctx->pc = 0x159E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E00u;
    // 0x159e04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1AD8u, 0x159E00u, 0x159E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E08u;
label_159e08:
    // 0x159e08: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x159e08u;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
    // 0x159e0c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x159e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x159e10: 0xc7a40020  lwc1        $f4, 0x20($sp)
    ctx->pc = 0x159e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x159e14: 0x25ceae0c  addiu       $t6, $t6, -0x51F4
    ctx->pc = 0x159e14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946316));
    // 0x159e18: 0xc7a30024  lwc1        $f3, 0x24($sp)
    ctx->pc = 0x159e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159e1c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x159e1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e20: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x159e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159e24: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x159e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159e28: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x159e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159e2c: 0x4604001a  mula.s      $f0, $f4
    ctx->pc = 0x159e2cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[4]));
    // 0x159e30: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x159e30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159e34: 0x4603001e  madda.s     $f0, $f3
    ctx->pc = 0x159e34u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[3])));
    // 0x159e38: 0x4602085c  madd.s      $f1, $f1, $f2
    ctx->pc = 0x159e38u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x159e3c: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x159e3cu;
    { uint32_t bits = FAST_READ32(0x37AE0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159e40: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x159e40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159e44: 0x4604201a  mula.s      $f4, $f4
    ctx->pc = 0x159e44u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    // 0x159e48: 0x4603181e  madda.s     $f3, $f3
    ctx->pc = 0x159e48u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3])));
    // 0x159e4c: 0x4602109c  madd.s      $f2, $f2, $f2
    ctx->pc = 0x159e4cu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    // 0x159e50: 0x4501ffa0  bc1t        . + 4 + (-0x60 << 2)
    ctx->pc = 0x159E50u;
    {
        const bool branch_taken_0x159e50 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x159E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159E50u;
        // 0x159e54: 0x46141081  sub.s       $f2, $f2, $f20 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x159e50) {
            ctx->pc = 0x159CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159cd4;
        }
    }
    ctx->pc = 0x159E58u;
    // 0x159e58: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x159e58u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x159e5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159e60: 0x46022b1d  msub.s      $f12, $f5, $f2
    ctx->pc = 0x159e60u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[2]));
    // 0x159e64: 0x25efae10  addiu       $t7, $t7, -0x51F0
    ctx->pc = 0x159e64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946320));
    // 0x159e68: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x159e68u;
    { uint32_t bits = FAST_READ32(0x37AE10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159e6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x159e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x159e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e74: 0x0  nop
    ctx->pc = 0x159e74u;
    // NOP
    // 0x159e78: 0x0  nop
    ctx->pc = 0x159e78u;
    // NOP
    // 0x159e7c: 0x460c0304  c1          0xC0304
    ctx->pc = 0x159e7cu;
    ctx->f[12] = FPU_SQRT_S(ctx->f[12]);
    // 0x159e80: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x159e80u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x159e84: 0x0  nop
    ctx->pc = 0x159e84u;
    // NOP
    // 0x159e88: 0x0  nop
    ctx->pc = 0x159e88u;
    // NOP
    // 0x159e8c: 0x46056303  div.s       $f12, $f12, $f5
    ctx->pc = 0x159e8cu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[12], ctx->f[5]); }
    // 0x159e90: 0xc068620  jal         func_1A1880
    ctx->pc = 0x159E90u;
    SET_GPR_U32(ctx, 31, 0x159E98u);
    ctx->pc = 0x159E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159E90u;
    // 0x159e94: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1880u, 0x159E90u, 0x159E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159E98u;
label_159e98:
    // 0x159e98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x159e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159e9c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x159e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ea0: 0xc068614  jal         func_1A1850
    ctx->pc = 0x159EA0u;
    SET_GPR_U32(ctx, 31, 0x159EA8u);
    ctx->pc = 0x159EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159EA0u;
    // 0x159ea4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1850u, 0x159EA0u, 0x159EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159EA8u;
label_159ea8:
    // 0x159ea8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x159ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159eac: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x159eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159eb0: 0xc6230004  lwc1        $f3, 0x4($s1)
    ctx->pc = 0x159eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159eb4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x159eb4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x159eb8: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x159eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x159ebc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x159ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159ec0: 0xe7b4000c  swc1        $f20, 0xC($sp)
    ctx->pc = 0x159ec0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x159ec4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x159ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159ec8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x159ec8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x159ecc: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x159eccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x159ed0: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x159ed0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x159ed4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x159ed4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x159ed8: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159ED8u;
    SET_GPR_U32(ctx, 31, 0x159EE0u);
    ctx->pc = 0x159EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159ED8u;
    // 0x159edc: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159ED8u, 0x159EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159EE0u;
label_159ee0:
    // 0x159ee0: 0xda3c0010  lqc2        $vf28, 0x10($s1)
    ctx->pc = 0x159ee0u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x159ee4: 0xda3d0020  lqc2        $vf29, 0x20($s1)
    ctx->pc = 0x159ee4u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x159ee8: 0xda3e0030  lqc2        $vf30, 0x30($s1)
    ctx->pc = 0x159ee8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x159eec: 0xda3f0040  lqc2        $vf31, 0x40($s1)
    ctx->pc = 0x159eecu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x159ef0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x159ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ef4: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x159EF4u;
    SET_GPR_U32(ctx, 31, 0x159EFCu);
    ctx->pc = 0x159EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159EF4u;
    // 0x159ef8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x159EF4u, 0x159EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159EFCu;
label_159efc:
    // 0x159efc: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x159EFCu;
    SET_GPR_U32(ctx, 31, 0x159F04u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x159EFCu, 0x159F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159F04u;
label_159f04:
    // 0x159f04: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x159f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159f08: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x159f08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x159f0c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x159f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159f10: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x159f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159f14: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x159f14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x159f18: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x159f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x159f1c: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x159F1Cu;
    {
        const bool branch_taken_0x159f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x159F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159F1Cu;
        // 0x159f20: 0xe6620004  swc1        $f2, 0x4($s3) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x159f1c) {
            ctx->pc = 0x159CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_159cd4;
        }
    }
    ctx->pc = 0x159F24u;
    // 0x159f24: 0x0  nop
    ctx->pc = 0x159f24u;
    // NOP
    ctx->pc = 0x159f28u;
}
