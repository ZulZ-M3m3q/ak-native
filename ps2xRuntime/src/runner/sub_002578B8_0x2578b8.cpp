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

// Function: sub_002578B8
// Address: 0x2578b8 - 0x2579e8
void sub_002578B8_0x2578b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002578B8_0x2578b8");
#endif

    switch (ctx->pc) {
        case 0x257934u: goto label_257934;
        case 0x257978u: goto label_257978;
        case 0x257998u: goto label_257998;
        case 0x2579b4u: goto label_2579b4;
        case 0x2579bcu: goto label_2579bc;
        case 0x2579d0u: goto label_2579d0;
        case 0x2579dcu: goto label_2579dc;
        case 0x2579e4u: goto label_2579e4;
        default: break;
    }

    ctx->pc = 0x2578b8u;

    // 0x2578b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2578b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2578bc: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x2578bcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x2578c0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x2578c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x2578c4: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x2578c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x2578c8: 0xffa70010  sd          $a3, 0x10($sp)
    ctx->pc = 0x2578c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    // 0x2578cc: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x2578ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x2578d0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2578d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2578d4: 0x27ab0070  addiu       $t3, $sp, 0x70
    ctx->pc = 0x2578d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2578d8: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2578d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2578dc: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x2578dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x2578e0: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x2578e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x2578e4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2578e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2578e8: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x2578e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x2578ec: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x2578ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x2578f0: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x2578f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x2578f4: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x2578f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578f8: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x2578f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2578fc: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x2578fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
    // 0x257900: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257904: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x257904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
    // 0x257908: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x257908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x25790c: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x25790cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x257910: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x257910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257914: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x257914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x257918: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x257918u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25791c: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x25791cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x463768u));
    // 0x257920: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x257920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x257924: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x257924u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x463768u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x463768u, _value); } while (0);
    // 0x257928: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x257928u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25792c: 0xc0958d4  jal         func_256350
    ctx->pc = 0x25792Cu;
    SET_GPR_U32(ctx, 31, 0x257934u);
    ctx->pc = 0x257930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25792Cu;
    // 0x257930: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x25792Cu, 0x257934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257934u;
label_257934:
    // 0x257934: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x257934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257938: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x257938u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x25793c: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x25793cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x257940: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x257940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257944: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x257944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x257948: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x257948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25794c: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x25794cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x257950: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x257950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
    // 0x257954: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x257954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x257958: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x257958u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25795c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x25795cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x257960: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x257960u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x257964: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x257964u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x257968: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x257968u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x25796c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x25796cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257970: 0xc07c946  jal         func_1F2518
    ctx->pc = 0x257970u;
    SET_GPR_U32(ctx, 31, 0x257978u);
    ctx->pc = 0x257974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257970u;
    // 0x257974: 0x8fa80070  lw          $t0, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2518u, 0x257970u, 0x257978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257978u;
label_257978:
    // 0x257978: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x257978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25797c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x25797cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x257980: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x257980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257984: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257988: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x257988u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x25798c: 0xae2e0004  sw          $t6, 0x4($s1)
    ctx->pc = 0x25798cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 14));
    // 0x257990: 0xc093508  jal         func_24D420
    ctx->pc = 0x257990u;
    SET_GPR_U32(ctx, 31, 0x257998u);
    ctx->pc = 0x257994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257990u;
    // 0x257994: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x257990u, 0x257998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257998u;
label_257998:
    // 0x257998: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x257998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25799c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x25799cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2579a0: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x2579a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2579a4: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x2579a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2579a8: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x2579a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2579ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2579ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2579B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2579ACu;
        // 0x2579b0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2579ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2579B4u;
label_2579b4:
    // 0x2579b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2579B4u;
    {
        const bool branch_taken_0x2579b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2579b4) {
            ctx->pc = 0x2579D4u;
            goto label_2579d4;
        }
    }
    ctx->pc = 0x2579BCu;
label_2579bc:
    // 0x2579bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2579bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579c0: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2579c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2579c4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2579c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2579c8: 0xc093508  jal         func_24D420
    ctx->pc = 0x2579C8u;
    SET_GPR_U32(ctx, 31, 0x2579D0u);
    ctx->pc = 0x2579CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2579C8u;
    // 0x2579cc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x2579C8u, 0x2579D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579D0u;
label_2579d0:
    // 0x2579d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2579d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2579d4:
    // 0x2579d4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x2579D4u;
    SET_GPR_U32(ctx, 31, 0x2579DCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x2579D4u, 0x2579DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579DCu;
label_2579dc:
    // 0x2579dc: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x2579DCu;
    SET_GPR_U32(ctx, 31, 0x2579E4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x2579DCu, 0x2579E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579E4u;
label_2579e4:
    // 0x2579e4: 0x0  nop
    ctx->pc = 0x2579e4u;
    // NOP
    ctx->pc = 0x2579e8u;
}
