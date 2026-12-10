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

// Function: sub_0024E198
// Address: 0x24e198 - 0x24e258
void sub_0024E198_0x24e198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E198_0x24e198");
#endif

    switch (ctx->pc) {
        case 0x24e1c8u: goto label_24e1c8;
        case 0x24e1e0u: goto label_24e1e0;
        case 0x24e200u: goto label_24e200;
        case 0x24e228u: goto label_24e228;
        case 0x24e240u: goto label_24e240;
        default: break;
    }

    ctx->pc = 0x24e198u;

    // 0x24e198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24e198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24e19c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e19cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24e1a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e1a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e1a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x24e1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x24e1ac: 0x68600  sll         $s0, $a2, 24
    ctx->pc = 0x24e1acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x24e1b0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e1b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e1b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1b8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x24e1b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1bc: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x24e1bcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x24e1c0: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E1C0u;
    SET_GPR_U32(ctx, 31, 0x24E1C8u);
    ctx->pc = 0x24E1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E1C0u;
    // 0x24e1c4: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E1C0u, 0x24E1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1C8u;
label_24e1c8:
    // 0x24e1c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1d0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x24e1d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1d4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24e1d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e1d8: 0xc093dc6  jal         func_24F718
    ctx->pc = 0x24E1D8u;
    SET_GPR_U32(ctx, 31, 0x24E1E0u);
    ctx->pc = 0x24E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E1D8u;
    // 0x24e1dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x24E1D8u, 0x24E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E1E0u;
label_24e1e0:
    // 0x24e1e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e1e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e1e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e1e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e1e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e1e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e1ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x24e1ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e1f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e1f4: 0x3e00008  jr          $ra
    ctx->pc = 0x24E1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E1F4u;
        // 0x24e1f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E1FCu;
    // 0x24e1fc: 0x0  nop
    ctx->pc = 0x24e1fcu;
    // NOP
label_24e200:
    // 0x24e200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24e200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24e204: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24e204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24e208: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e20c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24e20cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24e210: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24e210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24e214: 0x58600  sll         $s0, $a1, 24
    ctx->pc = 0x24e214u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x24e218: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24e218u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e21c: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x24e21cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x24e220: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x24E220u;
    SET_GPR_U32(ctx, 31, 0x24E228u);
    ctx->pc = 0x24E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E220u;
    // 0x24e224: 0x8c920000  lw          $s2, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x24E220u, 0x24E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E228u;
label_24e228:
    // 0x24e228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24e228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e22c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24e22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e230: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x24e230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e234: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e238: 0xc093dc6  jal         func_24F718
    ctx->pc = 0x24E238u;
    SET_GPR_U32(ctx, 31, 0x24E240u);
    ctx->pc = 0x24E23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E238u;
    // 0x24e23c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F718u, 0x24E238u, 0x24E240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E240u;
label_24e240:
    // 0x24e240: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e240u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e244: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24e244u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e248: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24e248u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e24c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24e24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24e250: 0x3e00008  jr          $ra
    ctx->pc = 0x24E250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E250u;
        // 0x24e254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E258u;
}
