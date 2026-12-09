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

// Function: sub_0016EF10
// Address: 0x16ef10 - 0x16efe0
void sub_0016EF10_0x16ef10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016EF10_0x16ef10");
#endif

    switch (ctx->pc) {
        case 0x16ef10u: goto label_16ef10;
        case 0x16ef14u: goto label_16ef14;
        case 0x16ef18u: goto label_16ef18;
        case 0x16ef1cu: goto label_16ef1c;
        case 0x16ef20u: goto label_16ef20;
        case 0x16ef24u: goto label_16ef24;
        case 0x16ef28u: goto label_16ef28;
        case 0x16ef2cu: goto label_16ef2c;
        case 0x16ef30u: goto label_16ef30;
        case 0x16ef34u: goto label_16ef34;
        case 0x16ef38u: goto label_16ef38;
        case 0x16ef3cu: goto label_16ef3c;
        case 0x16ef40u: goto label_16ef40;
        case 0x16ef44u: goto label_16ef44;
        case 0x16ef48u: goto label_16ef48;
        case 0x16ef4cu: goto label_16ef4c;
        case 0x16ef50u: goto label_16ef50;
        case 0x16ef54u: goto label_16ef54;
        case 0x16ef58u: goto label_16ef58;
        case 0x16ef5cu: goto label_16ef5c;
        case 0x16ef60u: goto label_16ef60;
        case 0x16ef64u: goto label_16ef64;
        case 0x16ef68u: goto label_16ef68;
        case 0x16ef6cu: goto label_16ef6c;
        case 0x16ef70u: goto label_16ef70;
        case 0x16ef74u: goto label_16ef74;
        case 0x16ef78u: goto label_16ef78;
        case 0x16ef7cu: goto label_16ef7c;
        case 0x16ef80u: goto label_16ef80;
        case 0x16ef84u: goto label_16ef84;
        case 0x16ef88u: goto label_16ef88;
        case 0x16ef8cu: goto label_16ef8c;
        case 0x16ef90u: goto label_16ef90;
        case 0x16ef94u: goto label_16ef94;
        case 0x16ef98u: goto label_16ef98;
        case 0x16ef9cu: goto label_16ef9c;
        case 0x16efa0u: goto label_16efa0;
        case 0x16efa4u: goto label_16efa4;
        case 0x16efa8u: goto label_16efa8;
        case 0x16efacu: goto label_16efac;
        case 0x16efb0u: goto label_16efb0;
        case 0x16efb4u: goto label_16efb4;
        case 0x16efb8u: goto label_16efb8;
        case 0x16efbcu: goto label_16efbc;
        case 0x16efc0u: goto label_16efc0;
        case 0x16efc4u: goto label_16efc4;
        case 0x16efc8u: goto label_16efc8;
        case 0x16efccu: goto label_16efcc;
        case 0x16efd0u: goto label_16efd0;
        case 0x16efd4u: goto label_16efd4;
        case 0x16efd8u: goto label_16efd8;
        case 0x16efdcu: goto label_16efdc;
        default: break;
    }

    ctx->pc = 0x16ef10u;

label_16ef10:
    // 0x16ef10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16ef10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16ef14:
    // 0x16ef14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16ef14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16ef18:
    // 0x16ef18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16ef18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16ef1c:
    // 0x16ef1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16ef1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_16ef20:
    // 0x16ef20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16ef20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16ef24:
    // 0x16ef24: 0x8c8c0020  lw          $t4, 0x20($a0)
    ctx->pc = 0x16ef24u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_16ef28:
    // 0x16ef28: 0x11850028  beq         $t4, $a1, . + 4 + (0x28 << 2)
label_16ef2c:
    if (ctx->pc == 0x16EF2Cu) {
        ctx->pc = 0x16EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF28u;
        // 0x16ef2c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EF30u;
        goto label_16ef30;
    }
    ctx->pc = 0x16EF28u;
    {
        const bool branch_taken_0x16ef28 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 5));
        ctx->pc = 0x16EF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF28u;
        // 0x16ef2c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef28) {
            ctx->pc = 0x16EFCCu;
            goto label_16efcc;
        }
    }
    ctx->pc = 0x16EF30u;
label_16ef30:
    // 0x16ef30: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16ef30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16ef34:
    // 0x16ef34: 0x118f000f  beq         $t4, $t7, . + 4 + (0xF << 2)
label_16ef38:
    if (ctx->pc == 0x16EF38u) {
        ctx->pc = 0x16EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF34u;
        // 0x16ef38: 0x240f0024  addiu       $t7, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EF3Cu;
        goto label_16ef3c;
    }
    ctx->pc = 0x16EF34u;
    {
        const bool branch_taken_0x16ef34 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x16EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF34u;
        // 0x16ef38: 0x240f0024  addiu       $t7, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef34) {
            ctx->pc = 0x16EF74u;
            goto label_16ef74;
        }
    }
    ctx->pc = 0x16EF3Cu;
label_16ef3c:
    // 0x16ef3c: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x16ef3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_16ef40:
    // 0x16ef40: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x16ef40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_16ef44:
    // 0x16ef44: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x16ef44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ef48:
    // 0x16ef48: 0x8da400dc  lw          $a0, 0xDC($t5)
    ctx->pc = 0x16ef48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 220)));
label_16ef4c:
    // 0x16ef4c: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x16ef4cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ef50:
    // 0x16ef50: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16ef50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16ef54:
    // 0x16ef54: 0x8d82001c  lw          $v0, 0x1C($t4)
    ctx->pc = 0x16ef54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
label_16ef58:
    // 0x16ef58: 0x40f809  jalr        $v0
label_16ef5c:
    if (ctx->pc == 0x16EF5Cu) {
        ctx->pc = 0x16EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF58u;
        // 0x16ef5c: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EF60u;
        goto label_16ef60;
    }
    ctx->pc = 0x16EF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16EF60u);
        ctx->pc = 0x16EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF58u;
        // 0x16ef5c: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EF58u, 0x16EF60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EF60u;
label_16ef60:
    // 0x16ef60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16ef60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16ef64:
    // 0x16ef64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_16ef68:
    if (ctx->pc == 0x16EF68u) {
        ctx->pc = 0x16EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF64u;
        // 0x16ef68: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EF6Cu;
        goto label_16ef6c;
    }
    ctx->pc = 0x16EF64u;
    {
        const bool branch_taken_0x16ef64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF64u;
        // 0x16ef68: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef64) {
            ctx->pc = 0x16EF74u;
            goto label_16ef74;
        }
    }
    ctx->pc = 0x16EF6Cu;
label_16ef6c:
    // 0x16ef6c: 0xc05bdc4  jal         func_16F710
label_16ef70:
    if (ctx->pc == 0x16EF70u) {
        ctx->pc = 0x16EF74u;
        goto label_16ef74;
    }
    ctx->pc = 0x16EF6Cu;
    SET_GPR_U32(ctx, 31, 0x16EF74u);
    ctx->pc = 0x16F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F710u, 0x16EF6Cu, 0x16EF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EF74u;
label_16ef74:
    // 0x16ef74: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16ef74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_16ef78:
    // 0x16ef78: 0x122f000f  beq         $s1, $t7, . + 4 + (0xF << 2)
label_16ef7c:
    if (ctx->pc == 0x16EF7Cu) {
        ctx->pc = 0x16EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF78u;
        // 0x16ef7c: 0x240f0024  addiu       $t7, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EF80u;
        goto label_16ef80;
    }
    ctx->pc = 0x16EF78u;
    {
        const bool branch_taken_0x16ef78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        ctx->pc = 0x16EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF78u;
        // 0x16ef7c: 0x240f0024  addiu       $t7, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ef78) {
            ctx->pc = 0x16EFB8u;
            goto label_16efb8;
        }
    }
    ctx->pc = 0x16EF80u;
label_16ef80:
    // 0x16ef80: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x16ef80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16ef84:
    // 0x16ef84: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x16ef84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
label_16ef88:
    // 0x16ef88: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x16ef88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_16ef8c:
    // 0x16ef8c: 0x8da400dc  lw          $a0, 0xDC($t5)
    ctx->pc = 0x16ef8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 220)));
label_16ef90:
    // 0x16ef90: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x16ef90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16ef94:
    // 0x16ef94: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16ef94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_16ef98:
    // 0x16ef98: 0x8da2001c  lw          $v0, 0x1C($t5)
    ctx->pc = 0x16ef98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
label_16ef9c:
    // 0x16ef9c: 0x40f809  jalr        $v0
label_16efa0:
    if (ctx->pc == 0x16EFA0u) {
        ctx->pc = 0x16EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF9Cu;
        // 0x16efa0: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EFA4u;
        goto label_16efa4;
    }
    ctx->pc = 0x16EF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16EFA4u);
        ctx->pc = 0x16EFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EF9Cu;
        // 0x16efa0: 0x8dc50000  lw          $a1, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EF9Cu, 0x16EFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16EFA4u;
label_16efa4:
    // 0x16efa4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16efa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16efa8:
    // 0x16efa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_16efac:
    if (ctx->pc == 0x16EFACu) {
        ctx->pc = 0x16EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFA8u;
        // 0x16efac: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EFB0u;
        goto label_16efb0;
    }
    ctx->pc = 0x16EFA8u;
    {
        const bool branch_taken_0x16efa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16EFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFA8u;
        // 0x16efac: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16efa8) {
            ctx->pc = 0x16EFB8u;
            goto label_16efb8;
        }
    }
    ctx->pc = 0x16EFB0u;
label_16efb0:
    // 0x16efb0: 0xc05bdc4  jal         func_16F710
label_16efb4:
    if (ctx->pc == 0x16EFB4u) {
        ctx->pc = 0x16EFB8u;
        goto label_16efb8;
    }
    ctx->pc = 0x16EFB0u;
    SET_GPR_U32(ctx, 31, 0x16EFB8u);
    ctx->pc = 0x16F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F710u, 0x16EFB0u, 0x16EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16EFB8u;
label_16efb8:
    // 0x16efb8: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x16efb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_16efbc:
    // 0x16efbc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16efbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16efc0:
    // 0x16efc0: 0x91ee010c  lbu         $t6, 0x10C($t7)
    ctx->pc = 0x16efc0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 268)));
label_16efc4:
    // 0x16efc4: 0x55c00001  bnel        $t6, $zero, . + 4 + (0x1 << 2)
label_16efc8:
    if (ctx->pc == 0x16EFC8u) {
        ctx->pc = 0x16EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFC4u;
        // 0x16efc8: 0xae11001c  sw          $s1, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EFCCu;
        goto label_16efcc;
    }
    ctx->pc = 0x16EFC4u;
    {
        const bool branch_taken_0x16efc4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x16efc4) {
            ctx->pc = 0x16EFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16EFC4u;
            // 0x16efc8: 0xae11001c  sw          $s1, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16EFCCu;
            goto label_16efcc;
        }
    }
    ctx->pc = 0x16EFCCu;
label_16efcc:
    // 0x16efcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16efccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16efd0:
    // 0x16efd0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16efd0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16efd4:
    // 0x16efd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16efd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16efd8:
    // 0x16efd8: 0x3e00008  jr          $ra
label_16efdc:
    if (ctx->pc == 0x16EFDCu) {
        ctx->pc = 0x16EFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFD8u;
        // 0x16efdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16EFE0u;
        goto label_fallthrough_0x16efd8;
    }
    ctx->pc = 0x16EFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16EFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16EFD8u;
        // 0x16efdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16EFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16efd8:
    ctx->pc = 0x16EFE0u;
}
