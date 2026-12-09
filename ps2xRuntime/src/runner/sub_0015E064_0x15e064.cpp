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

// Function: sub_0015E064
// Address: 0x15e064 - 0x15e1ec
void sub_0015E064_0x15e064(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E064_0x15e064");
#endif

    switch (ctx->pc) {
        case 0x15e0ecu: goto label_15e0ec;
        case 0x15e100u: goto label_15e100;
        case 0x15e114u: goto label_15e114;
        case 0x15e128u: goto label_15e128;
        case 0x15e1b0u: goto label_15e1b0;
        case 0x15e1c4u: goto label_15e1c4;
        case 0x15e1d8u: goto label_15e1d8;
        default: break;
    }

    ctx->pc = 0x15e064u;

    // 0x15e064: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e064u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e068: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e06c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15e06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15e070: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e070u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e074: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15e074u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15e078: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15e078u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15e07c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e07cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e080: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x15e080u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x15e084: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x15E084u;
    {
        const bool branch_taken_0x15e084 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e084) {
            ctx->pc = 0x15E0D8u;
            goto label_15e0d8;
        }
    }
    ctx->pc = 0x15E08Cu;
    // 0x15e08c: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x15e08cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e090: 0xafcd0008  sw          $t5, 0x8($fp)
    ctx->pc = 0x15e090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 13));
    // 0x15e094: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15e094u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15e098: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15e098u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15e09c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15e09cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e0a0: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E0A0u;
    {
        const bool branch_taken_0x15e0a0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x15e0a0) {
            ctx->pc = 0x15E0B4u;
            goto label_15e0b4;
        }
    }
    ctx->pc = 0x15E0A8u;
    // 0x15e0a8: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x15e0a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e0ac: 0x25ad0007  addiu       $t5, $t5, 0x7
    ctx->pc = 0x15e0acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x15e0b0: 0xafcd000c  sw          $t5, 0xC($fp)
    ctx->pc = 0x15e0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 13));
label_15e0b4:
    // 0x15e0b4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15e0b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e0b8: 0xe78c3  sra         $t7, $t6, 3
    ctx->pc = 0x15e0b8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
    // 0x15e0bc: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15e0bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15e0c0: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15e0c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15e0c4: 0x1af7023  subu        $t6, $t5, $t7
    ctx->pc = 0x15e0c4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15e0c8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e0cc: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15e0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15e0d0: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15e0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15e0d4: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15e0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15e0d8:
    // 0x15e0d8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15e0d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15e0dc: 0x24848790  addiu       $a0, $a0, -0x7870
    ctx->pc = 0x15e0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936464));
    // 0x15e0e0: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15e0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e0e4: 0xc058e3a  jal         func_1638E8
    ctx->pc = 0x15E0E4u;
    SET_GPR_U32(ctx, 31, 0x15E0ECu);
    ctx->pc = 0x15E0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E0E4u;
    // 0x15e0e8: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638E8u, 0x15E0E4u, 0x15E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E0ECu;
label_15e0ec:
    // 0x15e0ec: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15e0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15e0f0: 0x24848790  addiu       $a0, $a0, -0x7870
    ctx->pc = 0x15e0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936464));
    // 0x15e0f4: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15e0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e0f8: 0xc058e32  jal         func_1638C8
    ctx->pc = 0x15E0F8u;
    SET_GPR_U32(ctx, 31, 0x15E100u);
    ctx->pc = 0x15E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E0F8u;
    // 0x15e0fc: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638C8u, 0x15E0F8u, 0x15E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E100u;
label_15e100:
    // 0x15e100: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15e100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15e104: 0x24848790  addiu       $a0, $a0, -0x7870
    ctx->pc = 0x15e104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936464));
    // 0x15e108: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15e108u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e10c: 0xc058e2a  jal         func_1638A8
    ctx->pc = 0x15E10Cu;
    SET_GPR_U32(ctx, 31, 0x15E114u);
    ctx->pc = 0x15E110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E10Cu;
    // 0x15e110: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1638A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1638A8u, 0x15E10Cu, 0x15E114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E114u;
label_15e114:
    // 0x15e114: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e114u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e118: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e118u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e11c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15e11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e120: 0x3e00008  jr          $ra
    ctx->pc = 0x15E120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E120u;
        // 0x15e124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E128u;
label_15e128:
    // 0x15e128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e12c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e130: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15e130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15e134: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e134u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e138: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15e138u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15e13c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15e13cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15e140: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e144: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x15e144u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x15e148: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x15E148u;
    {
        const bool branch_taken_0x15e148 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e148) {
            ctx->pc = 0x15E19Cu;
            goto label_15e19c;
        }
    }
    ctx->pc = 0x15E150u;
    // 0x15e150: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x15e150u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e154: 0xafcd0008  sw          $t5, 0x8($fp)
    ctx->pc = 0x15e154u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 13));
    // 0x15e158: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x15e158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15e15c: 0xafce000c  sw          $t6, 0xC($fp)
    ctx->pc = 0x15e15cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
    // 0x15e160: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15e160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e164: 0x5e10004  bgez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15E164u;
    {
        const bool branch_taken_0x15e164 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x15e164) {
            ctx->pc = 0x15E178u;
            goto label_15e178;
        }
    }
    ctx->pc = 0x15E16Cu;
    // 0x15e16c: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x15e16cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e170: 0x25ad0007  addiu       $t5, $t5, 0x7
    ctx->pc = 0x15e170u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x15e174: 0xafcd000c  sw          $t5, 0xC($fp)
    ctx->pc = 0x15e174u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 13));
label_15e178:
    // 0x15e178: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x15e178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x15e17c: 0xe78c3  sra         $t7, $t6, 3
    ctx->pc = 0x15e17cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 14), 3));
    // 0x15e180: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x15e180u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x15e184: 0x8fcd0008  lw          $t5, 0x8($fp)
    ctx->pc = 0x15e184u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x15e188: 0x1af7023  subu        $t6, $t5, $t7
    ctx->pc = 0x15e188u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x15e18c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15e18cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e190: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x15e190u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x15e194: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x15e194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x15e198: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x15e198u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15e19c:
    // 0x15e19c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15e19cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15e1a0: 0x24848790  addiu       $a0, $a0, -0x7870
    ctx->pc = 0x15e1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936464));
    // 0x15e1a4: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15e1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e1a8: 0xc058e52  jal         func_163948
    ctx->pc = 0x15E1A8u;
    SET_GPR_U32(ctx, 31, 0x15E1B0u);
    ctx->pc = 0x15E1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E1A8u;
    // 0x15e1ac: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163948u, 0x15E1A8u, 0x15E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E1B0u;
label_15e1b0:
    // 0x15e1b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15e1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15e1b4: 0x24848790  addiu       $a0, $a0, -0x7870
    ctx->pc = 0x15e1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936464));
    // 0x15e1b8: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15e1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e1bc: 0xc058e4a  jal         func_163928
    ctx->pc = 0x15E1BCu;
    SET_GPR_U32(ctx, 31, 0x15E1C4u);
    ctx->pc = 0x15E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E1BCu;
    // 0x15e1c0: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163928u, 0x15E1BCu, 0x15E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E1C4u;
label_15e1c4:
    // 0x15e1c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x15e1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x15e1c8: 0x24848790  addiu       $a0, $a0, -0x7870
    ctx->pc = 0x15e1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936464));
    // 0x15e1cc: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15e1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x15e1d0: 0xc058e42  jal         func_163908
    ctx->pc = 0x15E1D0u;
    SET_GPR_U32(ctx, 31, 0x15E1D8u);
    ctx->pc = 0x15E1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E1D0u;
    // 0x15e1d4: 0x8fc60000  lw          $a2, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163908u, 0x15E1D0u, 0x15E1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E1D8u;
label_15e1d8:
    // 0x15e1d8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e1d8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e1dc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e1dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e1e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15e1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x15E1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E1E4u;
        // 0x15e1e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E1ECu;
}
