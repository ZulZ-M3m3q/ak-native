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

// Function: sub_00258DC0
// Address: 0x258dc0 - 0x258ea8
void sub_00258DC0_0x258dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258DC0_0x258dc0");
#endif

    switch (ctx->pc) {
        case 0x258e24u: goto label_258e24;
        case 0x258e44u: goto label_258e44;
        case 0x258e78u: goto label_258e78;
        default: break;
    }

    ctx->pc = 0x258dc0u;

    // 0x258dc0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x258dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x258dc4: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x258dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x258dc8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x258dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x258dcc: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x258dccu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
    // 0x258dd0: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x258dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x258dd4: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x258dd4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
    // 0x258dd8: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x258dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x258ddc: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x258ddcu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
    // 0x258de0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x258de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x258de4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x258de4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258de8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x258de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x258dec: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x258decu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x258df0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x258df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x258df4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x258df4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258df8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258dfc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x258dfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e00: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x258e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x258e04: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x258e04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e08: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x258e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x258e0c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x258e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e10: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x258e10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e14: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x258e14u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258e18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x258e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e1c: 0xc07bbaa  jal         func_1EEEA8
    ctx->pc = 0x258E1Cu;
    SET_GPR_U32(ctx, 31, 0x258E24u);
    ctx->pc = 0x258E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E1Cu;
    // 0x258e20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEEA8u, 0x258E1Cu, 0x258E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E24u;
label_258e24:
    // 0x258e24: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x258e24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x258e28: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x258e28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x258e2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x258e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e30: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x258e30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x258e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e38: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x258e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x258e3c: 0xc097d64  jal         func_25F590
    ctx->pc = 0x258E3Cu;
    SET_GPR_U32(ctx, 31, 0x258E44u);
    ctx->pc = 0x258E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E3Cu;
    // 0x258e40: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F590u, 0x258E3Cu, 0x258E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E44u;
label_258e44:
    // 0x258e44: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x258e44u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x258e48: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258e4c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x258e4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x258e50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e54: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x258e54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e58: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x258e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x258e5c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x258e5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e60: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x258e60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x258e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e68: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258e68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258e6c: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x258e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x258e70: 0xc09613e  jal         func_2584F8
    ctx->pc = 0x258E70u;
    SET_GPR_U32(ctx, 31, 0x258E78u);
    ctx->pc = 0x258E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E70u;
    // 0x258e74: 0xdfa60060  ld          $a2, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2584F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2584F8u, 0x258E70u, 0x258E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E78u;
label_258e78:
    // 0x258e78: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x258e78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e7c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x258e7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x258e80: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x258e80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x258e84: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x258e84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x258e88: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x258e88u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x258e8c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x258e8cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x258e90: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x258e90u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x258e94: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x258e94u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x258e98: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x258e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x258e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x258E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258E9Cu;
        // 0x258ea0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258EA4u;
    // 0x258ea4: 0x0  nop
    ctx->pc = 0x258ea4u;
    // NOP
    ctx->pc = 0x258ea8u;
}
