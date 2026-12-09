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

// Function: sub_0014F520
// Address: 0x14f520 - 0x14f5f0
void sub_0014F520_0x14f520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F520_0x14f520");
#endif

    switch (ctx->pc) {
        case 0x14f590u: goto label_14f590;
        case 0x14f5c0u: goto label_14f5c0;
        default: break;
    }

    ctx->pc = 0x14f520u;

    // 0x14f520: 0x24ae0800  addiu       $t6, $a1, 0x800
    ctx->pc = 0x14f520u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 2048));
    // 0x14f524: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x14f524u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x14f528: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x14f528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x14f52c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x14f52cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x14f530: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x14f530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x14f534: 0x25adad10  addiu       $t5, $t5, -0x52F0
    ctx->pc = 0x14f534u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294946064));
    // 0x14f538: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x14f538u;
    { uint32_t bits = FAST_READ32(0x37AD10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f53c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x14f53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f540: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x14f540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x14f544: 0x25ef07ff  addiu       $t7, $t7, 0x7FF
    ctx->pc = 0x14f544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2047));
    // 0x14f548: 0xf7ac2  srl         $t7, $t7, 11
    ctx->pc = 0x14f548u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 11));
    // 0x14f54c: 0xf7ac0  sll         $t7, $t7, 11
    ctx->pc = 0x14f54cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 11));
    // 0x14f550: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x14f550u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x14f554: 0xac8e000c  sw          $t6, 0xC($a0)
    ctx->pc = 0x14f554u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 14));
    // 0x14f558: 0x8caf000c  lw          $t7, 0xC($a1)
    ctx->pc = 0x14f558u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x14f55c: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x14f55cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x14f560: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x14f560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x14f564: 0x25ef07ff  addiu       $t7, $t7, 0x7FF
    ctx->pc = 0x14f564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2047));
    // 0x14f568: 0xac860024  sw          $a2, 0x24($a0)
    ctx->pc = 0x14f568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 6));
    // 0x14f56c: 0xf7ac2  srl         $t7, $t7, 11
    ctx->pc = 0x14f56cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 11));
    // 0x14f570: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x14f570u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x14f574: 0xf7ac0  sll         $t7, $t7, 11
    ctx->pc = 0x14f574u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 11));
    // 0x14f578: 0xa0800020  sb          $zero, 0x20($a0)
    ctx->pc = 0x14f578u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f57c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x14f57cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x14f580: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x14f580u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x14f584: 0xac8e0014  sw          $t6, 0x14($a0)
    ctx->pc = 0x14f584u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 14));
    // 0x14f588: 0x3e00008  jr          $ra
    ctx->pc = 0x14F588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F588u;
        // 0x14f58c: 0xac8e0010  sw          $t6, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F590u;
label_14f590:
    // 0x14f590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14f590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14f594: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14f598: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x14f598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x14f59c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x14f59cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14f5a0: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x14F5A0u;
    {
        const bool branch_taken_0x14f5a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F5A0u;
        // 0x14f5a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f5a0) {
            ctx->pc = 0x14F5C0u;
            goto label_14f5c0;
        }
    }
    ctx->pc = 0x14F5A8u;
    // 0x14f5a8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14f5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14f5ac: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x14f5acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x14f5b0: 0x24843228  addiu       $a0, $a0, 0x3228
    ctx->pc = 0x14f5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12840));
    // 0x14f5b4: 0x24c63238  addiu       $a2, $a2, 0x3238
    ctx->pc = 0x14f5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12856));
    // 0x14f5b8: 0xc07f56c  jal         func_1FD5B0
    ctx->pc = 0x14F5B8u;
    SET_GPR_U32(ctx, 31, 0x14F5C0u);
    ctx->pc = 0x14F5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F5B8u;
    // 0x14f5bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD5B0u, 0x14F5B8u, 0x14F5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F5C0u;
label_14f5c0:
    // 0x14f5c0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x14f5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14f5c4: 0xa2000020  sb          $zero, 0x20($s0)
    ctx->pc = 0x14f5c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 0));
    // 0x14f5c8: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x14f5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x14f5cc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x14f5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x14f5d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14f5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14f5d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14f5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14f5d8: 0x25efad14  addiu       $t7, $t7, -0x52EC
    ctx->pc = 0x14f5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946068));
    // 0x14f5dc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x14f5dcu;
    { uint32_t bits = FAST_READ32(0x37AD14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14f5e0: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x14f5e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x14f5e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14f5e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x14F5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F5E8u;
        // 0x14f5ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F5F0u;
}
