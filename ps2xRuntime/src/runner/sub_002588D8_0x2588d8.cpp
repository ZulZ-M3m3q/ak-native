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

// Function: sub_002588D8
// Address: 0x2588d8 - 0x258b08
void sub_002588D8_0x2588d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002588D8_0x2588d8");
#endif

    switch (ctx->pc) {
        case 0x258958u: goto label_258958;
        case 0x25896cu: goto label_25896c;
        case 0x2589acu: goto label_2589ac;
        case 0x2589bcu: goto label_2589bc;
        case 0x2589c4u: goto label_2589c4;
        case 0x2589dcu: goto label_2589dc;
        case 0x258a08u: goto label_258a08;
        case 0x258a14u: goto label_258a14;
        case 0x258a28u: goto label_258a28;
        case 0x258a2cu: goto label_258a2c;
        case 0x258a58u: goto label_258a58;
        case 0x258a70u: goto label_258a70;
        case 0x258a78u: goto label_258a78;
        case 0x258a88u: goto label_258a88;
        case 0x258ab4u: goto label_258ab4;
        case 0x258ac0u: goto label_258ac0;
        case 0x258ad4u: goto label_258ad4;
        case 0x258adcu: goto label_258adc;
        case 0x258ae4u: goto label_258ae4;
        case 0x258aecu: goto label_258aec;
        case 0x258af4u: goto label_258af4;
        case 0x258b00u: goto label_258b00;
        default: break;
    }

    ctx->pc = 0x2588d8u;

    // 0x2588d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2588d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2588dc: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2588dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x2588e0: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2588e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x2588e4: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2588e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x2588e8: 0x313000ff  andi        $s0, $t1, 0xFF
    ctx->pc = 0x2588e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x2588ec: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x2588ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x2588f0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x2588f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2588f4: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x2588f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x2588f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2588f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2588fc: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2588fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x258900: 0x8ae00  sll         $s5, $t0, 24
    ctx->pc = 0x258900u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x258904: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x258904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x258908: 0x15ae03  sra         $s5, $s5, 24
    ctx->pc = 0x258908u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 21), 24));
    // 0x25890c: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x25890cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x258910: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x258910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
    // 0x258914: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x258914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x258918: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x258918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x25891c: 0x8cef0008  lw          $t7, 0x8($a3)
    ctx->pc = 0x25891cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x258920: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x258920u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x258924: 0x15e00021  bnez        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x258924u;
    {
        const bool branch_taken_0x258924 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x258928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258924u;
        // 0x258928: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258924) {
            ctx->pc = 0x2589ACu;
            goto label_2589ac;
        }
    }
    ctx->pc = 0x25892Cu;
    // 0x25892c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25892cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258930: 0x320b00ff  andi        $t3, $s0, 0xFF
    ctx->pc = 0x258930u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x258934: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x258934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x258938: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x258938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25893c: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x25893cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x258940: 0x24090075  addiu       $t1, $zero, 0x75
    ctx->pc = 0x258940u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x258944: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x258944u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258948: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25894c: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x25894cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x258950: 0xc0963aa  jal         func_258EA8
    ctx->pc = 0x258950u;
    SET_GPR_U32(ctx, 31, 0x258958u);
    ctx->pc = 0x258954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258950u;
    // 0x258954: 0xdfa60020  ld          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258EA8u, 0x258950u, 0x258958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258958u;
label_258958:
    // 0x258958: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x258958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25895c: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x25895cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x258960: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x258960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x258964: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x258964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x258968: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x258968u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25896c:
    // 0x25896c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25896cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258970: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258974: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x258974u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x258978: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x258978u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x25897c: 0xae4e0004  sw          $t6, 0x4($s2)
    ctx->pc = 0x25897cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 14));
    // 0x258980: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x258980u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x258984: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x258984u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x258988: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x258988u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x25898c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x25898cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x258990: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x258990u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x258994: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x258994u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x258998: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x258998u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x25899c: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x25899cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2589a0: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x2589a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2589a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2589A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2589A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589A4u;
        // 0x2589a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2589A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2589ACu;
label_2589ac:
    // 0x2589ac: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x2589acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2589b0: 0x24e500a8  addiu       $a1, $a3, 0xA8
    ctx->pc = 0x2589b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 168));
    // 0x2589b4: 0xc07b692  jal         func_1EDA48
    ctx->pc = 0x2589B4u;
    SET_GPR_U32(ctx, 31, 0x2589BCu);
    ctx->pc = 0x2589B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2589B4u;
    // 0x2589b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x2589B4u, 0x2589BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2589BCu;
label_2589bc:
    // 0x2589bc: 0xc09740c  jal         func_25D030
    ctx->pc = 0x2589BCu;
    SET_GPR_U32(ctx, 31, 0x2589C4u);
    ctx->pc = 0x2589C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2589BCu;
    // 0x2589c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D030u, 0x2589BCu, 0x2589C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2589C4u;
label_2589c4:
    // 0x2589c4: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2589C4u;
    {
        const bool branch_taken_0x2589c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2589C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2589C4u;
        // 0x2589c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2589c4) {
            ctx->pc = 0x258A78u;
            goto label_258a78;
        }
    }
    ctx->pc = 0x2589CCu;
    // 0x2589cc: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x2589ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2589d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2589d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2589d4: 0xc09541c  jal         func_255070
    ctx->pc = 0x2589D4u;
    SET_GPR_U32(ctx, 31, 0x2589DCu);
    ctx->pc = 0x2589D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2589D4u;
    // 0x2589d8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255070u, 0x2589D4u, 0x2589DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2589DCu;
label_2589dc:
    // 0x2589dc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2589dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2589e0: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x2589e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2589e4: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x2589e4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x2589e8: 0x27be0050  addiu       $fp, $sp, 0x50
    ctx->pc = 0x2589e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2589ec: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2589ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2589f0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2589f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x2589f4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x2589f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x2589f8: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x2589f8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x2589fc: 0x8fb00040  lw          $s0, 0x40($sp)
    ctx->pc = 0x2589fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258a00: 0xc093508  jal         func_24D420
    ctx->pc = 0x258A00u;
    SET_GPR_U32(ctx, 31, 0x258A08u);
    ctx->pc = 0x258A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A00u;
    // 0x258a04: 0x2604fff4  addiu       $a0, $s0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x258A00u, 0x258A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A08u;
label_258a08:
    // 0x258a08: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x258a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a0c: 0xc09541c  jal         func_255070
    ctx->pc = 0x258A0Cu;
    SET_GPR_U32(ctx, 31, 0x258A14u);
    ctx->pc = 0x258A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A0Cu;
    // 0x258a10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255070u, 0x258A0Cu, 0x258A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A14u;
label_258a14:
    // 0x258a14: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x258a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258a18: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x258a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a1c: 0x8c93fff4  lw          $s3, -0xC($a0)
    ctx->pc = 0x258a1cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x258a20: 0xc093508  jal         func_24D420
    ctx->pc = 0x258A20u;
    SET_GPR_U32(ctx, 31, 0x258A28u);
    ctx->pc = 0x258A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A20u;
    // 0x258a24: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x258A20u, 0x258A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A28u;
label_258a28:
    // 0x258a28: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x258a28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_258a2c:
    // 0x258a2c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x258a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x258a30: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x258a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a34: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x258a34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a38: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x258a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x258a3c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x258a3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a40: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x258a40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a44: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x258a44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a48: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x258a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x258a4c: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x258a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x258a50: 0xc0961d2  jal         func_258748
    ctx->pc = 0x258A50u;
    SET_GPR_U32(ctx, 31, 0x258A58u);
    ctx->pc = 0x258A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A50u;
    // 0x258a54: 0xdfa60010  ld          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258748u, 0x258A50u, 0x258A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A58u;
label_258a58:
    // 0x258a58: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x258a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258a5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x258a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a60: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x258a60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x258a64: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x258a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x258a68: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x258A68u;
    SET_GPR_U32(ctx, 31, 0x258A70u);
    ctx->pc = 0x258A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A68u;
    // 0x258a6c: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x258A68u, 0x258A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A70u;
label_258a70:
    // 0x258a70: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x258A70u;
    {
        const bool branch_taken_0x258a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258A70u;
        // 0x258a74: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258a70) {
            ctx->pc = 0x25896Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25896c;
        }
    }
    ctx->pc = 0x258A78u;
label_258a78:
    // 0x258a78: 0x27b70040  addiu       $s7, $sp, 0x40
    ctx->pc = 0x258a78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x258a7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x258a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a80: 0xc095428  jal         func_2550A0
    ctx->pc = 0x258A80u;
    SET_GPR_U32(ctx, 31, 0x258A88u);
    ctx->pc = 0x258A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A80u;
    // 0x258a84: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550A0u, 0x258A80u, 0x258A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258A88u;
label_258a88:
    // 0x258a88: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x258a88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x258a8c: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x258a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258a90: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x258a90u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x258a94: 0x27be0050  addiu       $fp, $sp, 0x50
    ctx->pc = 0x258a94u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x258a98: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x258a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a9c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x258a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x258aa0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x258aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x258aa4: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x258aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x258aa8: 0x8fb00040  lw          $s0, 0x40($sp)
    ctx->pc = 0x258aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258aac: 0xc093508  jal         func_24D420
    ctx->pc = 0x258AACu;
    SET_GPR_U32(ctx, 31, 0x258AB4u);
    ctx->pc = 0x258AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258AACu;
    // 0x258ab0: 0x2604fff4  addiu       $a0, $s0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x258AACu, 0x258AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258AB4u;
label_258ab4:
    // 0x258ab4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x258ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ab8: 0xc095428  jal         func_2550A0
    ctx->pc = 0x258AB8u;
    SET_GPR_U32(ctx, 31, 0x258AC0u);
    ctx->pc = 0x258ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258AB8u;
    // 0x258abc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550A0u, 0x258AB8u, 0x258AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258AC0u;
label_258ac0:
    // 0x258ac0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x258ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258ac4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x258ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258ac8: 0x8c93fff4  lw          $s3, -0xC($a0)
    ctx->pc = 0x258ac8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x258acc: 0xc093508  jal         func_24D420
    ctx->pc = 0x258ACCu;
    SET_GPR_U32(ctx, 31, 0x258AD4u);
    ctx->pc = 0x258AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258ACCu;
    // 0x258ad0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x258ACCu, 0x258AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258AD4u;
label_258ad4:
    // 0x258ad4: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x258AD4u;
    {
        const bool branch_taken_0x258ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258AD4u;
        // 0x258ad8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ad4) {
            ctx->pc = 0x258A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_258a2c;
        }
    }
    ctx->pc = 0x258ADCu;
label_258adc:
    // 0x258adc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x258ADCu;
    {
        const bool branch_taken_0x258adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258ADCu;
        // 0x258ae0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258adc) {
            ctx->pc = 0x258AF8u;
            goto label_258af8;
        }
    }
    ctx->pc = 0x258AE4u;
label_258ae4:
    // 0x258ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x258AE4u;
    {
        const bool branch_taken_0x258ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258AE4u;
        // 0x258ae8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ae4) {
            ctx->pc = 0x258AF8u;
            goto label_258af8;
        }
    }
    ctx->pc = 0x258AECu;
label_258aec:
    // 0x258aec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x258AECu;
    {
        const bool branch_taken_0x258aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258AECu;
        // 0x258af0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258aec) {
            ctx->pc = 0x258AF8u;
            goto label_258af8;
        }
    }
    ctx->pc = 0x258AF4u;
label_258af4:
    // 0x258af4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_258af8:
    // 0x258af8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x258AF8u;
    SET_GPR_U32(ctx, 31, 0x258B00u);
    ctx->pc = 0x258AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258AF8u;
    // 0x258afc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x258AF8u, 0x258B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B00u;
label_258b00:
    // 0x258b00: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x258B00u;
    SET_GPR_U32(ctx, 31, 0x258B08u);
    ctx->pc = 0x258B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258B00u;
    // 0x258b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x258B00u, 0x258B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258B08u;
}
