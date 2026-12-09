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

// Function: sub_002077C0
// Address: 0x2077c0 - 0x207820
void sub_002077C0_0x2077c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002077C0_0x2077c0");
#endif

    switch (ctx->pc) {
        case 0x2077ecu: goto label_2077ec;
        default: break;
    }

    ctx->pc = 0x2077c0u;

    // 0x2077c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2077c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2077c4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2077c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2077c8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2077c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2077cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2077ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2077d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2077d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2077d4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2077d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2077d8: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x2077d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x2077dc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2077dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2077e0: 0xae00c0c8  sw          $zero, -0x3F38($s0)
    ctx->pc = 0x2077e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x37C0C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37C0C8u, _value); } while (0);
    // 0x2077e4: 0xc082a7a  jal         func_20A9E8
    ctx->pc = 0x2077E4u;
    SET_GPR_U32(ctx, 31, 0x2077ECu);
    ctx->pc = 0x2077E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2077E4u;
    // 0x2077e8: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A9E8u, 0x2077E4u, 0x2077ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2077ECu;
label_2077ec:
    // 0x2077ec: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x2077ecu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2077f0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x2077f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2077f4: 0x15ee0004  bne         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x2077F4u;
    {
        const bool branch_taken_0x2077f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x2077F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2077F4u;
        // 0x2077f8: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2077f4) {
            ctx->pc = 0x207808u;
            goto label_207808;
        }
    }
    ctx->pc = 0x2077FCu;
    // 0x2077fc: 0x8e0fc0c8  lw          $t7, -0x3F38($s0)
    ctx->pc = 0x2077fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294951112)));
    // 0x207800: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x207800u;
    {
        const bool branch_taken_0x207800 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x207800) {
            ctx->pc = 0x207804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x207800u;
            // 0x207804: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x207808u;
            goto label_207808;
        }
    }
    ctx->pc = 0x207808u;
label_207808:
    // 0x207808: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x207808u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20780c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x20780cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x207810: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x207810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x207814: 0x3e00008  jr          $ra
    ctx->pc = 0x207814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x207818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x207814u;
        // 0x207818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x207814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20781Cu;
    // 0x20781c: 0x0  nop
    ctx->pc = 0x20781cu;
    // NOP
    ctx->pc = 0x207820u;
}
