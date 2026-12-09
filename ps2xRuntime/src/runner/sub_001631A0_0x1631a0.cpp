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

// Function: sub_001631A0
// Address: 0x1631a0 - 0x163288
void sub_001631A0_0x1631a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001631A0_0x1631a0");
#endif

    switch (ctx->pc) {
        case 0x1631c4u: goto label_1631c4;
        case 0x1631ccu: goto label_1631cc;
        case 0x1631e4u: goto label_1631e4;
        case 0x1631f8u: goto label_1631f8;
        case 0x163210u: goto label_163210;
        case 0x163224u: goto label_163224;
        case 0x16323cu: goto label_16323c;
        case 0x163250u: goto label_163250;
        case 0x163268u: goto label_163268;
        default: break;
    }

    ctx->pc = 0x1631a0u;

    // 0x1631a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1631a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1631a4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1631a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1631a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1631a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1631ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1631acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1631b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1631b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1631b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1631b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1631b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1631b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1631bc: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1631BCu;
    SET_GPR_U32(ctx, 31, 0x1631C4u);
    ctx->pc = 0x1631C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631BCu;
    // 0x1631c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1631BCu, 0x1631C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631C4u;
label_1631c4:
    // 0x1631c4: 0xc058bd8  jal         func_162F60
    ctx->pc = 0x1631C4u;
    SET_GPR_U32(ctx, 31, 0x1631CCu);
    ctx->pc = 0x1631C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631C4u;
    // 0x1631c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162F60u, 0x1631C4u, 0x1631CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631CCu;
label_1631cc:
    // 0x1631cc: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1631ccu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1631d0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1631d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1631d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1631d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1631d8: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x1631d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x1631dc: 0xc058be8  jal         func_162FA0
    ctx->pc = 0x1631DCu;
    SET_GPR_U32(ctx, 31, 0x1631E4u);
    ctx->pc = 0x1631E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631DCu;
    // 0x1631e0: 0xa20f0000  sb          $t7, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FA0u, 0x1631DCu, 0x1631E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631E4u;
label_1631e4:
    // 0x1631e4: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1631e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1631e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1631e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1631ec: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1631ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1631f0: 0xc058bfa  jal         func_162FE8
    ctx->pc = 0x1631F0u;
    SET_GPR_U32(ctx, 31, 0x1631F8u);
    ctx->pc = 0x1631F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1631F0u;
    // 0x1631f4: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162FE8u, 0x1631F0u, 0x1631F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1631F8u;
label_1631f8:
    // 0x1631f8: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x1631f8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1631fc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1631fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x163200: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163204: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x163204u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x163208: 0xc058c0c  jal         func_163030
    ctx->pc = 0x163208u;
    SET_GPR_U32(ctx, 31, 0x163210u);
    ctx->pc = 0x16320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163208u;
    // 0x16320c: 0xa20f0001  sb          $t7, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163030u, 0x163208u, 0x163210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163210u;
label_163210:
    // 0x163210: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x163210u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x163214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163218: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x163218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x16321c: 0xc058c1c  jal         func_163070
    ctx->pc = 0x16321Cu;
    SET_GPR_U32(ctx, 31, 0x163224u);
    ctx->pc = 0x163220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16321Cu;
    // 0x163220: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163070u, 0x16321Cu, 0x163224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163224u;
label_163224:
    // 0x163224: 0x920f0002  lbu         $t7, 0x2($s0)
    ctx->pc = 0x163224u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x163228: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x163228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x16322c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16322cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163230: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x163230u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x163234: 0xc058c2c  jal         func_1630B0
    ctx->pc = 0x163234u;
    SET_GPR_U32(ctx, 31, 0x16323Cu);
    ctx->pc = 0x163238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163234u;
    // 0x163238: 0xa20f0002  sb          $t7, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1630B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1630B0u, 0x163234u, 0x16323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16323Cu;
label_16323c:
    // 0x16323c: 0x920f0002  lbu         $t7, 0x2($s0)
    ctx->pc = 0x16323cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x163240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163244: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x163244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x163248: 0xc058c3e  jal         func_1630F8
    ctx->pc = 0x163248u;
    SET_GPR_U32(ctx, 31, 0x163250u);
    ctx->pc = 0x16324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163248u;
    // 0x16324c: 0xa2020002  sb          $v0, 0x2($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1630F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1630F8u, 0x163248u, 0x163250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163250u;
label_163250:
    // 0x163250: 0x920f0003  lbu         $t7, 0x3($s0)
    ctx->pc = 0x163250u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x163254: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x163254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x163258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16325c: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x16325cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x163260: 0xc058c50  jal         func_163140
    ctx->pc = 0x163260u;
    SET_GPR_U32(ctx, 31, 0x163268u);
    ctx->pc = 0x163264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163260u;
    // 0x163264: 0xa20f0003  sb          $t7, 0x3($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163140u, 0x163260u, 0x163268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163268u;
label_163268:
    // 0x163268: 0x920f0003  lbu         $t7, 0x3($s0)
    ctx->pc = 0x163268u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x16326c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16326cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163270: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x163270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x163274: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163278: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x163278u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x16327c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16327cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163280: 0x3e00008  jr          $ra
    ctx->pc = 0x163280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163280u;
        // 0x163284: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163288u;
}
