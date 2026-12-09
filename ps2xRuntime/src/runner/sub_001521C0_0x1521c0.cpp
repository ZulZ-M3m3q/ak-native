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

// Function: sub_001521C0
// Address: 0x1521c0 - 0x152250
void sub_001521C0_0x1521c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001521C0_0x1521c0");
#endif

    switch (ctx->pc) {
        case 0x152208u: goto label_152208;
        case 0x152214u: goto label_152214;
        default: break;
    }

    ctx->pc = 0x1521c0u;

    // 0x1521c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1521c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1521c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1521c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1521c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1521c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1521cc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1521ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1521d0: 0xc4810250  lwc1        $f1, 0x250($a0)
    ctx->pc = 0x1521d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 592)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1521d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1521d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1521d8: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x1521D8u;
    {
        const bool branch_taken_0x1521d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1521DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1521D8u;
        // 0x1521dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1521d8) {
            ctx->pc = 0x152240u;
            goto label_152240;
        }
    }
    ctx->pc = 0x1521E0u;
    // 0x1521e0: 0x8c84024c  lw          $a0, 0x24C($a0)
    ctx->pc = 0x1521e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 588)));
    // 0x1521e4: 0x50800017  beql        $a0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x1521E4u;
    {
        const bool branch_taken_0x1521e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1521e4) {
            ctx->pc = 0x1521E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1521E4u;
            // 0x1521e8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152244u;
            goto label_152244;
        }
    }
    ctx->pc = 0x1521ECu;
    // 0x1521ec: 0x920f0040  lbu         $t7, 0x40($s0)
    ctx->pc = 0x1521ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1521f0: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1521F0u;
    {
        const bool branch_taken_0x1521f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1521f0) {
            ctx->pc = 0x1521F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1521F0u;
            // 0x1521f4: 0xae00024c  sw          $zero, 0x24C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 588), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x152208u;
            goto label_152208;
        }
    }
    ctx->pc = 0x1521F8u;
    // 0x1521f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1521f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1521fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1521fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152200: 0x804fbcc  j           func_13EF30
    ctx->pc = 0x152200u;
    ctx->pc = 0x152204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152200u;
    // 0x152204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EF30u;
    sub_0013EF30_0x13ef30(rdram, ctx, runtime); return;
    ctx->pc = 0x152208u;
label_152208:
    // 0x152208: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x152208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15220c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x15220Cu;
    SET_GPR_U32(ctx, 31, 0x152214u);
    ctx->pc = 0x152210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15220Cu;
    // 0x152210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x15220Cu, 0x152214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152214u;
label_152214:
    // 0x152214: 0x820f0141  lb          $t7, 0x141($s0)
    ctx->pc = 0x152214u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 321)));
    // 0x152218: 0x26040141  addiu       $a0, $s0, 0x141
    ctx->pc = 0x152218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 321));
    // 0x15221c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15221cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152220: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x152220u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x152224: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x152224u;
    {
        const bool branch_taken_0x152224 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x152228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152224u;
        // 0x152228: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152224) {
            ctx->pc = 0x152240u;
            goto label_152240;
        }
    }
    ctx->pc = 0x15222Cu;
    // 0x15222c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15222cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152230: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x152230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152234: 0x804fe62  j           func_13F988
    ctx->pc = 0x152234u;
    ctx->pc = 0x152238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152234u;
    // 0x152238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    sub_0013F988_0x13f988(rdram, ctx, runtime); return;
    ctx->pc = 0x15223Cu;
    // 0x15223c: 0x0  nop
    ctx->pc = 0x15223cu;
    // NOP
label_152240:
    // 0x152240: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x152240u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_152244:
    // 0x152244: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x152244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x152248: 0x3e00008  jr          $ra
    ctx->pc = 0x152248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152248u;
        // 0x15224c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152250u;
}
