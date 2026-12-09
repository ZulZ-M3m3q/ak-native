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

// Function: sub_001608E8
// Address: 0x1608e8 - 0x1609e0
void sub_001608E8_0x1608e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001608E8_0x1608e8");
#endif

    switch (ctx->pc) {
        case 0x160918u: goto label_160918;
        case 0x160944u: goto label_160944;
        case 0x1609a0u: goto label_1609a0;
        case 0x1609c4u: goto label_1609c4;
        default: break;
    }

    ctx->pc = 0x1608e8u;

    // 0x1608e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1608e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1608ec: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1608ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1608f0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1608f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1608f4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1608f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1608f8: 0x8f8f92f0  lw          $t7, -0x6D10($gp)
    ctx->pc = 0x1608f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939376)));
    // 0x1608fc: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1608fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160900: 0x1cf782a  slt         $t7, $t6, $t7
    ctx->pc = 0x160900u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x160904: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x160904u;
    {
        const bool branch_taken_0x160904 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160904) {
            ctx->pc = 0x160918u;
            goto label_160918;
        }
    }
    ctx->pc = 0x16090Cu;
    // 0x16090c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x16090cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160910: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x160910u;
    {
        const bool branch_taken_0x160910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160910u;
        // 0x160914: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160910) {
            ctx->pc = 0x1609CCu;
            goto label_1609cc;
        }
    }
    ctx->pc = 0x160918u;
label_160918:
    // 0x160918: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160918u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x16091c: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x16091cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160920: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160924: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160924u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160928: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x16092c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x16092cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160930: 0x91ef0005  lbu         $t7, 0x5($t7)
    ctx->pc = 0x160930u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 5)));
    // 0x160934: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160934u;
    {
        const bool branch_taken_0x160934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x160934) {
            ctx->pc = 0x160944u;
            goto label_160944;
        }
    }
    ctx->pc = 0x16093Cu;
    // 0x16093c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x16093Cu;
    {
        const bool branch_taken_0x16093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16093Cu;
        // 0x160940: 0xafc00004  sw          $zero, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16093c) {
            ctx->pc = 0x1609CCu;
            goto label_1609cc;
        }
    }
    ctx->pc = 0x160944u;
label_160944:
    // 0x160944: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x160944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160948: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x16094c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x16094cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160950: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160950u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x160954: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x160954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160958: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16095c: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x16095cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x160960: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x160960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160964: 0x11cf0017  beq         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x160964u;
    {
        const bool branch_taken_0x160964 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x160964) {
            ctx->pc = 0x1609C4u;
            goto label_1609c4;
        }
    }
    ctx->pc = 0x16096Cu;
    // 0x16096c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x16096cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x160970: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x160970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x160974: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x160974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x160978: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x160978u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x16097c: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x16097cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x160980: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x160980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x160984: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x160984u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x160988: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x160988u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x16098c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x16098Cu;
    {
        const bool branch_taken_0x16098c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16098c) {
            ctx->pc = 0x1609A0u;
            goto label_1609a0;
        }
    }
    ctx->pc = 0x160994u;
    // 0x160994: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x160994u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160998: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x160998u;
    {
        const bool branch_taken_0x160998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160998u;
        // 0x16099c: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160998) {
            ctx->pc = 0x1609CCu;
            goto label_1609cc;
        }
    }
    ctx->pc = 0x1609A0u;
label_1609a0:
    // 0x1609a0: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x1609a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1609a4: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x1609a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x1609a8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1609a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1609ac: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x1609acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x1609b0: 0x25ef6410  addiu       $t7, $t7, 0x6410
    ctx->pc = 0x1609b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25616));
    // 0x1609b4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1609b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1609b8: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x1609b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1609bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1609BCu;
    {
        const bool branch_taken_0x1609bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1609C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609BCu;
        // 0x1609c0: 0xafcf0004  sw          $t7, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1609bc) {
            ctx->pc = 0x1609CCu;
            goto label_1609cc;
        }
    }
    ctx->pc = 0x1609C4u;
label_1609c4:
    // 0x1609c4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1609c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1609c8: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x1609c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_1609cc:
    // 0x1609cc: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x1609ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1609d0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1609d0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1609d4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1609d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1609d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1609D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1609DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1609D8u;
        // 0x1609dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1609D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1609E0u;
}
