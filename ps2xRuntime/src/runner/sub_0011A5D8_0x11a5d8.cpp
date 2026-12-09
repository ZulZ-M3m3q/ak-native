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

// Function: sub_0011A5D8
// Address: 0x11a5d8 - 0x11a720
void sub_0011A5D8_0x11a5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A5D8_0x11a5d8");
#endif

    switch (ctx->pc) {
        case 0x11a614u: goto label_11a614;
        case 0x11a620u: goto label_11a620;
        case 0x11a628u: goto label_11a628;
        case 0x11a634u: goto label_11a634;
        case 0x11a640u: goto label_11a640;
        case 0x11a64cu: goto label_11a64c;
        case 0x11a658u: goto label_11a658;
        case 0x11a664u: goto label_11a664;
        case 0x11a670u: goto label_11a670;
        case 0x11a678u: goto label_11a678;
        case 0x11a680u: goto label_11a680;
        case 0x11a690u: goto label_11a690;
        case 0x11a6a4u: goto label_11a6a4;
        case 0x11a6b8u: goto label_11a6b8;
        case 0x11a6ccu: goto label_11a6cc;
        case 0x11a6f0u: goto label_11a6f0;
        case 0x11a704u: goto label_11a704;
        default: break;
    }

    ctx->pc = 0x11a5d8u;

    // 0x11a5d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11a5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11a5dc: 0xac8000b0  sw          $zero, 0xB0($a0)
    ctx->pc = 0x11a5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 0));
    // 0x11a5e0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11a5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a5e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11a5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11a5e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x11a5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x11a5ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11a5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5f0: 0xac8f0068  sw          $t7, 0x68($a0)
    ctx->pc = 0x11a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 15));
    // 0x11a5f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11a5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5f8: 0xac8f0064  sw          $t7, 0x64($a0)
    ctx->pc = 0x11a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 15));
    // 0x11a5fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11a5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11a600: 0xa080006c  sb          $zero, 0x6C($a0)
    ctx->pc = 0x11a600u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 108), (uint8_t)GPR_U32(ctx, 0));
    // 0x11a604: 0xac8000b4  sw          $zero, 0xB4($a0)
    ctx->pc = 0x11a604u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 0));
    // 0x11a608: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x11a608u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x11a60c: 0xc044aee  jal         func_112BB8
    ctx->pc = 0x11A60Cu;
    SET_GPR_U32(ctx, 31, 0x11A614u);
    ctx->pc = 0x11A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A60Cu;
    // 0x11a610: 0x263165c8  addiu       $s1, $s1, 0x65C8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 26056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BB8u, 0x11A60Cu, 0x11A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A614u;
label_11a614:
    // 0x11a614: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a618: 0xc044aee  jal         func_112BB8
    ctx->pc = 0x11A618u;
    SET_GPR_U32(ctx, 31, 0x11A620u);
    ctx->pc = 0x11A61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A618u;
    // 0x11a61c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x112BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x112BB8u, 0x11A618u, 0x11A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A620u;
label_11a620:
    // 0x11a620: 0xc0469c8  jal         func_11A720
    ctx->pc = 0x11A620u;
    SET_GPR_U32(ctx, 31, 0x11A628u);
    ctx->pc = 0x11A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A620u;
    // 0x11a624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A720u, 0x11A620u, 0x11A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A628u;
label_11a628:
    // 0x11a628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a62c: 0xc0452ac  jal         func_114AB0
    ctx->pc = 0x11A62Cu;
    SET_GPR_U32(ctx, 31, 0x11A634u);
    ctx->pc = 0x11A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A62Cu;
    // 0x11a630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114AB0u, 0x11A62Cu, 0x11A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A634u;
label_11a634:
    // 0x11a634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a638: 0xc0452ac  jal         func_114AB0
    ctx->pc = 0x11A638u;
    SET_GPR_U32(ctx, 31, 0x11A640u);
    ctx->pc = 0x11A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A638u;
    // 0x11a63c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114AB0u, 0x11A638u, 0x11A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A640u;
label_11a640:
    // 0x11a640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a644: 0xc04539e  jal         func_114E78
    ctx->pc = 0x11A644u;
    SET_GPR_U32(ctx, 31, 0x11A64Cu);
    ctx->pc = 0x11A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A644u;
    // 0x11a648: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114E78u, 0x11A644u, 0x11A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A64Cu;
label_11a64c:
    // 0x11a64c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a650: 0xc04539e  jal         func_114E78
    ctx->pc = 0x11A650u;
    SET_GPR_U32(ctx, 31, 0x11A658u);
    ctx->pc = 0x11A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A650u;
    // 0x11a654: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114E78u, 0x11A650u, 0x11A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A658u;
label_11a658:
    // 0x11a658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11a658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a65c: 0xc0456a2  jal         func_115A88
    ctx->pc = 0x11A65Cu;
    SET_GPR_U32(ctx, 31, 0x11A664u);
    ctx->pc = 0x11A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A65Cu;
    // 0x11a660: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115A88u, 0x11A65Cu, 0x11A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A664u;
label_11a664:
    // 0x11a664: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x11a664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11a668: 0xc0456a2  jal         func_115A88
    ctx->pc = 0x11A668u;
    SET_GPR_U32(ctx, 31, 0x11A670u);
    ctx->pc = 0x11A66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A668u;
    // 0x11a66c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115A88u, 0x11A668u, 0x11A670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A670u;
label_11a670:
    // 0x11a670: 0xc046bba  jal         func_11AEE8
    ctx->pc = 0x11A670u;
    SET_GPR_U32(ctx, 31, 0x11A678u);
    ctx->pc = 0x11A674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A670u;
    // 0x11a674: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11AEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11AEE8u, 0x11A670u, 0x11A678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A678u;
label_11a678:
    // 0x11a678: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A678u;
    SET_GPR_U32(ctx, 31, 0x11A680u);
    ctx->pc = 0x11A67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A678u;
    // 0x11a67c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A678u, 0x11A680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A680u;
label_11a680:
    // 0x11a680: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x11a680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x11a684: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a688: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A688u;
    SET_GPR_U32(ctx, 31, 0x11A690u);
    ctx->pc = 0x11A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A688u;
    // 0x11a68c: 0x248465e8  addiu       $a0, $a0, 0x65E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A688u, 0x11A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A690u;
label_11a690:
    // 0x11a690: 0x8e0502f8  lw          $a1, 0x2F8($s0)
    ctx->pc = 0x11a690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
    // 0x11a694: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a698: 0x8e060834  lw          $a2, 0x834($s0)
    ctx->pc = 0x11a698u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2100)));
    // 0x11a69c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A69Cu;
    SET_GPR_U32(ctx, 31, 0x11A6A4u);
    ctx->pc = 0x11A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A69Cu;
    // 0x11a6a0: 0x24846600  addiu       $a0, $a0, 0x6600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A69Cu, 0x11A6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A6A4u;
label_11a6a4:
    // 0x11a6a4: 0x8e0502fc  lw          $a1, 0x2FC($s0)
    ctx->pc = 0x11a6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
    // 0x11a6a8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a6ac: 0x8e060838  lw          $a2, 0x838($s0)
    ctx->pc = 0x11a6acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2104)));
    // 0x11a6b0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A6B0u;
    SET_GPR_U32(ctx, 31, 0x11A6B8u);
    ctx->pc = 0x11A6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A6B0u;
    // 0x11a6b4: 0x24846628  addiu       $a0, $a0, 0x6628 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A6B0u, 0x11A6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A6B8u;
label_11a6b8:
    // 0x11a6b8: 0x8e050300  lw          $a1, 0x300($s0)
    ctx->pc = 0x11a6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
    // 0x11a6bc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a6c0: 0x8e06083c  lw          $a2, 0x83C($s0)
    ctx->pc = 0x11a6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2108)));
    // 0x11a6c4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A6C4u;
    SET_GPR_U32(ctx, 31, 0x11A6CCu);
    ctx->pc = 0x11A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A6C4u;
    // 0x11a6c8: 0x24846650  addiu       $a0, $a0, 0x6650 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A6C4u, 0x11A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A6CCu;
label_11a6cc:
    // 0x11a6cc: 0x8e070358  lw          $a3, 0x358($s0)
    ctx->pc = 0x11a6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 856)));
    // 0x11a6d0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a6d4: 0x8e08088c  lw          $t0, 0x88C($s0)
    ctx->pc = 0x11a6d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2188)));
    // 0x11a6d8: 0x24846678  addiu       $a0, $a0, 0x6678
    ctx->pc = 0x11a6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26232));
    // 0x11a6dc: 0x8e090890  lw          $t1, 0x890($s0)
    ctx->pc = 0x11a6dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2192)));
    // 0x11a6e0: 0x8e0a0894  lw          $t2, 0x894($s0)
    ctx->pc = 0x11a6e0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2196)));
    // 0x11a6e4: 0x8e050350  lw          $a1, 0x350($s0)
    ctx->pc = 0x11a6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 848)));
    // 0x11a6e8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A6E8u;
    SET_GPR_U32(ctx, 31, 0x11A6F0u);
    ctx->pc = 0x11A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A6E8u;
    // 0x11a6ec: 0x8e060354  lw          $a2, 0x354($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A6E8u, 0x11A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A6F0u;
label_11a6f0:
    // 0x11a6f0: 0x8e060848  lw          $a2, 0x848($s0)
    ctx->pc = 0x11a6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2120)));
    // 0x11a6f4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11a6f8: 0x8e05030c  lw          $a1, 0x30C($s0)
    ctx->pc = 0x11a6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 780)));
    // 0x11a6fc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11A6FCu;
    SET_GPR_U32(ctx, 31, 0x11A704u);
    ctx->pc = 0x11A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A6FCu;
    // 0x11a700: 0x248466b0  addiu       $a0, $a0, 0x66B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11A6FCu, 0x11A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A704u;
label_11a704:
    // 0x11a704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11a704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a708: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11a708u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11a70c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11a70cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11a710: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11a710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a714: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11A714u;
    ctx->pc = 0x11A718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A714u;
    // 0x11a718: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11A71Cu;
    // 0x11a71c: 0x0  nop
    ctx->pc = 0x11a71cu;
    // NOP
    ctx->pc = 0x11a720u;
}
