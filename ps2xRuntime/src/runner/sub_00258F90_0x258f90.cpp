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

// Function: sub_00258F90
// Address: 0x258f90 - 0x259078
void sub_00258F90_0x258f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258F90_0x258f90");
#endif

    switch (ctx->pc) {
        case 0x258ff4u: goto label_258ff4;
        case 0x259014u: goto label_259014;
        case 0x259048u: goto label_259048;
        default: break;
    }

    ctx->pc = 0x258f90u;

    // 0x258f90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x258f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x258f94: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x258f94u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x258f98: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x258f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x258f9c: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x258f9cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
    // 0x258fa0: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x258fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x258fa4: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x258fa4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
    // 0x258fa8: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x258fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x258fac: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x258facu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
    // 0x258fb0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x258fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x258fb4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x258fb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fb8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x258fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x258fbc: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x258fbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x258fc0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x258fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x258fc4: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x258fc4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fc8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258fcc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x258fccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fd0: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x258fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x258fd4: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x258fd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fd8: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x258fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x258fdc: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x258fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fe0: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x258fe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fe4: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x258fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258fe8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x258fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fec: 0xc07bbaa  jal         func_1EEEA8
    ctx->pc = 0x258FECu;
    SET_GPR_U32(ctx, 31, 0x258FF4u);
    ctx->pc = 0x258FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258FECu;
    // 0x258ff0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEEA8u, 0x258FECu, 0x258FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258FF4u;
label_258ff4:
    // 0x258ff4: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x258ff4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x258ff8: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x258ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x258ffc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x258ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259000: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x259000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259004: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x259004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259008: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x259008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x25900c: 0xc097db4  jal         func_25F6D0
    ctx->pc = 0x25900Cu;
    SET_GPR_U32(ctx, 31, 0x259014u);
    ctx->pc = 0x259010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25900Cu;
    // 0x259010: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F6D0u, 0x25900Cu, 0x259014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259014u;
label_259014:
    // 0x259014: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x259014u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x259018: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259018u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25901c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x25901cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259020: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x259020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259024: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x259024u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259028: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x259028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x25902c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x25902cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259030: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x259030u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259034: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x259034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259038: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x259038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25903c: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x25903cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x259040: 0xc09613e  jal         func_2584F8
    ctx->pc = 0x259040u;
    SET_GPR_U32(ctx, 31, 0x259048u);
    ctx->pc = 0x259044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259040u;
    // 0x259044: 0xdfa60060  ld          $a2, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2584F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2584F8u, 0x259040u, 0x259048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259048u;
label_259048:
    // 0x259048: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x259048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25904c: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x25904cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x259050: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x259050u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x259054: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x259054u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x259058: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x259058u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x25905c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x25905cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x259060: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x259060u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x259064: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x259064u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x259068: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x259068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x25906c: 0x3e00008  jr          $ra
    ctx->pc = 0x25906Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25906Cu;
        // 0x259070: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25906Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259074u;
    // 0x259074: 0x0  nop
    ctx->pc = 0x259074u;
    // NOP
    ctx->pc = 0x259078u;
}
