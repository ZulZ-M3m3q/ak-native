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

// Function: sub_00258EA8
// Address: 0x258ea8 - 0x258f90
void sub_00258EA8_0x258ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258EA8_0x258ea8");
#endif

    switch (ctx->pc) {
        case 0x258f0cu: goto label_258f0c;
        case 0x258f2cu: goto label_258f2c;
        case 0x258f60u: goto label_258f60;
        default: break;
    }

    ctx->pc = 0x258ea8u;

    // 0x258ea8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x258ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x258eac: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x258eacu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x258eb0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x258eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x258eb4: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x258eb4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
    // 0x258eb8: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x258eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x258ebc: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x258ebcu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
    // 0x258ec0: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x258ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x258ec4: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x258ec4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
    // 0x258ec8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x258ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x258ecc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x258eccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ed0: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x258ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x258ed4: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x258ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x258ed8: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x258ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x258edc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x258edcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ee0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x258ee4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x258ee4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ee8: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x258ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x258eec: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x258eecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ef0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x258ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x258ef4: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x258ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ef8: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x258ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258efc: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x258efcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258f00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x258f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f04: 0xc07bbaa  jal         func_1EEEA8
    ctx->pc = 0x258F04u;
    SET_GPR_U32(ctx, 31, 0x258F0Cu);
    ctx->pc = 0x258F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F04u;
    // 0x258f08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEEA8u, 0x258F04u, 0x258F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F0Cu;
label_258f0c:
    // 0x258f0c: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x258f0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x258f10: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x258f10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x258f14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x258f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x258f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x258f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f20: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x258f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x258f24: 0xc097d8c  jal         func_25F630
    ctx->pc = 0x258F24u;
    SET_GPR_U32(ctx, 31, 0x258F2Cu);
    ctx->pc = 0x258F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F24u;
    // 0x258f28: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F630u, 0x258F24u, 0x258F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F2Cu;
label_258f2c:
    // 0x258f2c: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x258f2cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x258f30: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258f34: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x258f34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f38: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x258f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f3c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x258f3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f40: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x258f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x258f44: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x258f44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f48: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x258f48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f4c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x258f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f50: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258f50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258f54: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x258f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x258f58: 0xc09613e  jal         func_2584F8
    ctx->pc = 0x258F58u;
    SET_GPR_U32(ctx, 31, 0x258F60u);
    ctx->pc = 0x258F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F58u;
    // 0x258f5c: 0xdfa60060  ld          $a2, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2584F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2584F8u, 0x258F58u, 0x258F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F60u;
label_258f60:
    // 0x258f60: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x258f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f64: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x258f64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x258f68: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x258f68u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x258f6c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x258f6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x258f70: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x258f70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x258f74: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x258f74u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x258f78: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x258f78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x258f7c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x258f7cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x258f80: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x258f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x258f84: 0x3e00008  jr          $ra
    ctx->pc = 0x258F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F84u;
        // 0x258f88: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258F8Cu;
    // 0x258f8c: 0x0  nop
    ctx->pc = 0x258f8cu;
    // NOP
    ctx->pc = 0x258f90u;
}
