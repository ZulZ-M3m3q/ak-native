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

// Function: sub_00257CB8
// Address: 0x257cb8 - 0x257e20
void sub_00257CB8_0x257cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257CB8_0x257cb8");
#endif

    switch (ctx->pc) {
        case 0x257d20u: goto label_257d20;
        case 0x257d60u: goto label_257d60;
        case 0x257da4u: goto label_257da4;
        case 0x257dc4u: goto label_257dc4;
        case 0x257decu: goto label_257dec;
        case 0x257e0cu: goto label_257e0c;
        case 0x257e18u: goto label_257e18;
        default: break;
    }

    ctx->pc = 0x257cb8u;

    // 0x257cb8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x257cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x257cbc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x257cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x257cc0: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x257cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x257cc4: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x257cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
    // 0x257cc8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x257cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x257ccc: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x257cccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x257cd0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x257cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x257cd4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x257cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257cd8: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x257cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x257cdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x257cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ce0: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x257ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x257ce4: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x257ce4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x257ce8: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x257ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x257cec: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x257cecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257cf0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x257cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x257cf4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x257cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257cf8: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x257cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x257cfc: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x257cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d00: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x257d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x257d04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x257d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d08: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x257d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x257d0c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x257d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x257d10: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x257d10u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x463768u));
    // 0x257d14: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x257d14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x257d18: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x257D18u;
    SET_GPR_U32(ctx, 31, 0x257D20u);
    ctx->pc = 0x257D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257D18u;
    // 0x257d1c: 0xaded0008  sw          $t5, 0x8($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x257D18u, 0x257D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257D20u;
label_257d20:
    // 0x257d20: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257d24: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x257d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x257d28: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x257d28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x257d2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x257d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d30: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x257d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x257d34: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x257d34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d38: 0xafae0064  sw          $t6, 0x64($sp)
    ctx->pc = 0x257d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 14));
    // 0x257d3c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x257d3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d40: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x257d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257d44: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x257d44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d48: 0xafaf0054  sw          $t7, 0x54($sp)
    ctx->pc = 0x257d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 15));
    // 0x257d4c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x257d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257d50: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x257d50u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257d54: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x257d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x257d58: 0xc0956b8  jal         func_255AE0
    ctx->pc = 0x257D58u;
    SET_GPR_U32(ctx, 31, 0x257D60u);
    ctx->pc = 0x257D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257D58u;
    // 0x257d5c: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255AE0u, 0x257D58u, 0x257D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257D60u;
label_257d60:
    // 0x257d60: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x257d60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257d64: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257d64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x257d68: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x257d68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257d6c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x257d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d70: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x257d70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257d74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x257d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257d78: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x257d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257d7c: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x257d80: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x257d80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257d84: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x257d84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x257d88: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257d88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257d8c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x257d8cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257d90: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x257d94: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x257d94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257d98: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257d98u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x257d9c: 0xc07c9e4  jal         func_1F2790
    ctx->pc = 0x257D9Cu;
    SET_GPR_U32(ctx, 31, 0x257DA4u);
    ctx->pc = 0x257DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257D9Cu;
    // 0x257da0: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2790u, 0x257D9Cu, 0x257DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DA4u;
label_257da4:
    // 0x257da4: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257da4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x257da8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257dac: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257db0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257db4: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x257db4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    // 0x257db8: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x257db8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
    // 0x257dbc: 0xc093508  jal         func_24D420
    ctx->pc = 0x257DBCu;
    SET_GPR_U32(ctx, 31, 0x257DC4u);
    ctx->pc = 0x257DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257DBCu;
    // 0x257dc0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257DBCu, 0x257DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257DC4u;
label_257dc4:
    // 0x257dc4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x257dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257dc8: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x257dc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257dcc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x257dccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x257dd0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x257dd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257dd4: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x257dd4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x257dd8: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x257dd8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257ddc: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x257ddcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x257de0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x257de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x257de4: 0x3e00008  jr          $ra
    ctx->pc = 0x257DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257DE4u;
        // 0x257de8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257DECu;
label_257dec:
    // 0x257dec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x257DECu;
    {
        const bool branch_taken_0x257dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257dec) {
            ctx->pc = 0x257E10u;
            goto label_257e10;
        }
    }
    ctx->pc = 0x257DF4u;
    // 0x257df4: 0x0  nop
    ctx->pc = 0x257df4u;
    // NOP
    // 0x257df8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257df8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257dfc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257e00: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257e04: 0xc093508  jal         func_24D420
    ctx->pc = 0x257E04u;
    SET_GPR_U32(ctx, 31, 0x257E0Cu);
    ctx->pc = 0x257E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E04u;
    // 0x257e08: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257E04u, 0x257E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E0Cu;
label_257e0c:
    // 0x257e0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257e10:
    // 0x257e10: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x257E10u;
    SET_GPR_U32(ctx, 31, 0x257E18u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x257E10u, 0x257E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E18u;
label_257e18:
    // 0x257e18: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x257E18u;
    SET_GPR_U32(ctx, 31, 0x257E20u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x257E18u, 0x257E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E20u;
}
