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

// Function: sub_00172420
// Address: 0x172420 - 0x172518
void sub_00172420_0x172420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172420_0x172420");
#endif

    switch (ctx->pc) {
        case 0x172440u: goto label_172440;
        case 0x172458u: goto label_172458;
        case 0x1724b0u: goto label_1724b0;
        case 0x172500u: goto label_172500;
        default: break;
    }

    ctx->pc = 0x172420u;

    // 0x172420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172424: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x172424u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x172428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17242c: 0x25efb1e0  addiu       $t7, $t7, -0x4E20
    ctx->pc = 0x17242cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947296));
    // 0x172430: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x172430u;
    { uint32_t bits = FAST_READ32(0x37B1E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x172434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172438: 0x805ae5e  j           func_16B978
    ctx->pc = 0x172438u;
    ctx->pc = 0x17243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172438u;
    // 0x17243c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B978u;
    sub_0016B978_0x16b978(rdram, ctx, runtime); return;
    ctx->pc = 0x172440u;
label_172440:
    // 0x172440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17244c: 0x805ae5e  j           func_16B978
    ctx->pc = 0x17244Cu;
    ctx->pc = 0x172450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17244Cu;
    // 0x172450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B978u;
    sub_0016B978_0x16b978(rdram, ctx, runtime); return;
    ctx->pc = 0x172454u;
    // 0x172454: 0x0  nop
    ctx->pc = 0x172454u;
    // NOP
label_172458:
    // 0x172458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17245c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17245cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172464: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x172464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17246c: 0x805aeb8  j           func_16BAE0
    ctx->pc = 0x17246Cu;
    ctx->pc = 0x172470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17246Cu;
    // 0x172470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BAE0u, 0x17246Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x172474u;
    // 0x172474: 0x0  nop
    ctx->pc = 0x172474u;
    // NOP
    // 0x172478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17247c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17247cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172480: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172484: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x172484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x172488: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x172488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17248c: 0x8c8f00e0  lw          $t7, 0xE0($a0)
    ctx->pc = 0x17248cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x172490: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172490u;
    {
        const bool branch_taken_0x172490 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172490u;
        // 0x172494: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172490) {
            ctx->pc = 0x1724B0u;
            goto label_1724b0;
        }
    }
    ctx->pc = 0x172498u;
    // 0x172498: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x17249c: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x17249cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x1724a0: 0x24a5bd90  addiu       $a1, $a1, -0x4270
    ctx->pc = 0x1724a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950288));
    // 0x1724a4: 0x24c66c00  addiu       $a2, $a2, 0x6C00
    ctx->pc = 0x1724a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
    // 0x1724a8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x1724A8u;
    SET_GPR_U32(ctx, 31, 0x1724B0u);
    ctx->pc = 0x1724ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1724A8u;
    // 0x1724ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1724A8u, 0x1724B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1724B0u;
label_1724b0:
    // 0x1724b0: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1724b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x1724b4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1724b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1724b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1724b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1724bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1724BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1724C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1724BCu;
        // 0x1724c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1724BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1724C4u;
    // 0x1724c4: 0x0  nop
    ctx->pc = 0x1724c4u;
    // NOP
    // 0x1724c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1724c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1724cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1724ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1724d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1724d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1724d4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1724d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1724d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1724d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1724dc: 0x8c8f00e0  lw          $t7, 0xE0($a0)
    ctx->pc = 0x1724dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x1724e0: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1724E0u;
    {
        const bool branch_taken_0x1724e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1724E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1724E0u;
        // 0x1724e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1724e0) {
            ctx->pc = 0x172500u;
            goto label_172500;
        }
    }
    ctx->pc = 0x1724E8u;
    // 0x1724e8: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1724e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1724ec: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x1724ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x1724f0: 0x24a5bd90  addiu       $a1, $a1, -0x4270
    ctx->pc = 0x1724f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950288));
    // 0x1724f4: 0x24c66c00  addiu       $a2, $a2, 0x6C00
    ctx->pc = 0x1724f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27648));
    // 0x1724f8: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x1724F8u;
    SET_GPR_U32(ctx, 31, 0x172500u);
    ctx->pc = 0x1724FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1724F8u;
    // 0x1724fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x1724F8u, 0x172500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172500u;
label_172500:
    // 0x172500: 0xac500024  sw          $s0, 0x24($v0)
    ctx->pc = 0x172500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 16));
    // 0x172504: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x172504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172508: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172508u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17250c: 0x3e00008  jr          $ra
    ctx->pc = 0x17250Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17250Cu;
        // 0x172510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17250Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172514u;
    // 0x172514: 0x0  nop
    ctx->pc = 0x172514u;
    // NOP
    ctx->pc = 0x172518u;
}
