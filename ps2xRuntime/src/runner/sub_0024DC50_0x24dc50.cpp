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

// Function: sub_0024DC50
// Address: 0x24dc50 - 0x24dd20
void sub_0024DC50_0x24dc50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DC50_0x24dc50");
#endif

    switch (ctx->pc) {
        case 0x24dc80u: goto label_24dc80;
        case 0x24dc84u: goto label_24dc84;
        case 0x24dc94u: goto label_24dc94;
        case 0x24dca4u: goto label_24dca4;
        case 0x24dcbcu: goto label_24dcbc;
        case 0x24dcc8u: goto label_24dcc8;
        case 0x24dcf8u: goto label_24dcf8;
        case 0x24dd08u: goto label_24dd08;
        default: break;
    }

    ctx->pc = 0x24dc50u;

    // 0x24dc50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24dc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24dc54: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x24dc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x24dc58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24dc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24dc5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24dc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24dc60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24dc60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc64: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x24dc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x24dc68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24dc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc6c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24dc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc70: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x24DC70u;
    {
        const bool branch_taken_0x24dc70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC70u;
        // 0x24dc74: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dc70) {
            ctx->pc = 0x24DCBCu;
            goto label_24dcbc;
        }
    }
    ctx->pc = 0x24DC78u;
    // 0x24dc78: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x24DC78u;
    SET_GPR_U32(ctx, 31, 0x24DC80u);
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x24DC78u, 0x24DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC80u;
label_24dc80:
    // 0x24dc80: 0x2022821  addu        $a1, $s0, $v0
    ctx->pc = 0x24dc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_24dc84:
    // 0x24dc84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24dc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc88: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dc88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc8c: 0xc0944fe  jal         func_2513F8
    ctx->pc = 0x24DC8Cu;
    SET_GPR_U32(ctx, 31, 0x24DC94u);
    ctx->pc = 0x24DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC8Cu;
    // 0x24dc90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2513F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2513F8u, 0x24DC8Cu, 0x24DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DC94u;
label_24dc94:
    // 0x24dc94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24dc94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24dc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dc9c: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DC9Cu;
    SET_GPR_U32(ctx, 31, 0x24DCA4u);
    ctx->pc = 0x24DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DC9Cu;
    // 0x24dca0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DC9Cu, 0x24DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCA4u;
label_24dca4:
    // 0x24dca4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24dca4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dca8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24dca8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24dcac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x24dcacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dcb0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24dcb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x24dcb4: 0x3e00008  jr          $ra
    ctx->pc = 0x24DCB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DCB4u;
        // 0x24dcb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DCB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DCBCu;
label_24dcbc:
    // 0x24dcbc: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x24DCBCu;
    {
        const bool branch_taken_0x24dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DCBCu;
        // 0x24dcc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dcbc) {
            ctx->pc = 0x24DC84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24dc84;
        }
    }
    ctx->pc = 0x24DCC4u;
    // 0x24dcc4: 0x0  nop
    ctx->pc = 0x24dcc4u;
    // NOP
label_24dcc8:
    // 0x24dcc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24dcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24dccc: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x24dcccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x24dcd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x24dcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x24dcd4: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x24dcd4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x24dcd8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24dcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24dcdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24dcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dce0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24dce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24dce4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24dce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dce8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24dce8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x24dcecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcf0: 0xc093df2  jal         func_24F7C8
    ctx->pc = 0x24DCF0u;
    SET_GPR_U32(ctx, 31, 0x24DCF8u);
    ctx->pc = 0x24DCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DCF0u;
    // 0x24dcf4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F7C8u, 0x24DCF0u, 0x24DCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DCF8u;
label_24dcf8:
    // 0x24dcf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24dcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dcfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x24dcfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dd00: 0xc093590  jal         func_24D640
    ctx->pc = 0x24DD00u;
    SET_GPR_U32(ctx, 31, 0x24DD08u);
    ctx->pc = 0x24DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DD00u;
    // 0x24dd04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D640u, 0x24DD00u, 0x24DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DD08u;
label_24dd08:
    // 0x24dd08: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24dd08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dd0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x24dd0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24dd10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24dd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dd14: 0x3e00008  jr          $ra
    ctx->pc = 0x24DD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DD14u;
        // 0x24dd18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DD1Cu;
    // 0x24dd1c: 0x0  nop
    ctx->pc = 0x24dd1cu;
    // NOP
    ctx->pc = 0x24dd20u;
}
