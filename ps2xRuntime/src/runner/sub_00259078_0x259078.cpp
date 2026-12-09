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

// Function: sub_00259078
// Address: 0x259078 - 0x259160
void sub_00259078_0x259078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259078_0x259078");
#endif

    switch (ctx->pc) {
        case 0x2590dcu: goto label_2590dc;
        case 0x2590fcu: goto label_2590fc;
        case 0x259130u: goto label_259130;
        default: break;
    }

    ctx->pc = 0x259078u;

    // 0x259078: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x259078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x25907c: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x25907cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x259080: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x259080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x259084: 0xa5600  sll         $t2, $t2, 24
    ctx->pc = 0x259084u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 24));
    // 0x259088: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x259088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x25908c: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x25908cu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
    // 0x259090: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x259090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x259094: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x259094u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
    // 0x259098: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x259098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x25909c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x25909cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590a0: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x2590a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x2590a4: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x2590a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2590a8: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x2590a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x2590ac: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2590acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590b0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2590b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x2590b4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2590b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590b8: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x2590b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x2590bc: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x2590bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590c0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x2590c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x2590c4: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x2590c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590c8: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x2590c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590cc: 0x88e00  sll         $s1, $t0, 24
    ctx->pc = 0x2590ccu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x2590d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2590d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590d4: 0xc07bbaa  jal         func_1EEEA8
    ctx->pc = 0x2590D4u;
    SET_GPR_U32(ctx, 31, 0x2590DCu);
    ctx->pc = 0x2590D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2590D4u;
    // 0x2590d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEEA8u, 0x2590D4u, 0x2590DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590DCu;
label_2590dc:
    // 0x2590dc: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x2590dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2590e0: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x2590e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x2590e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2590e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2590e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2590ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590f0: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x2590f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x2590f4: 0xc097ddc  jal         func_25F770
    ctx->pc = 0x2590F4u;
    SET_GPR_U32(ctx, 31, 0x2590FCu);
    ctx->pc = 0x2590F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2590F4u;
    // 0x2590f8: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F770u, 0x2590F4u, 0x2590FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590FCu;
label_2590fc:
    // 0x2590fc: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x2590fcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x259100: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x259100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259104: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x259104u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259108: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x259108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25910c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25910cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259110: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x259110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x259114: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x259114u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259118: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x259118u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25911c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x25911cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259120: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x259120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x259124: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x259124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x259128: 0xc09613e  jal         func_2584F8
    ctx->pc = 0x259128u;
    SET_GPR_U32(ctx, 31, 0x259130u);
    ctx->pc = 0x25912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259128u;
    // 0x25912c: 0xdfa60060  ld          $a2, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2584F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2584F8u, 0x259128u, 0x259130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259130u;
label_259130:
    // 0x259130: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x259130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259134: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x259134u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x259138: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x259138u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x25913c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x25913cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x259140: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x259140u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x259144: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x259144u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x259148: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x259148u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x25914c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x25914cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x259150: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x259150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x259154: 0x3e00008  jr          $ra
    ctx->pc = 0x259154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259154u;
        // 0x259158: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25915Cu;
    // 0x25915c: 0x0  nop
    ctx->pc = 0x25915cu;
    // NOP
    ctx->pc = 0x259160u;
}
