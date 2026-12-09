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

// Function: sub_0015EE78
// Address: 0x15ee78 - 0x15efcc
void sub_0015EE78_0x15ee78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015EE78_0x15ee78");
#endif

    switch (ctx->pc) {
        case 0x15eea8u: goto label_15eea8;
        case 0x15eed4u: goto label_15eed4;
        case 0x15ef04u: goto label_15ef04;
        case 0x15ef2cu: goto label_15ef2c;
        case 0x15ef48u: goto label_15ef48;
        case 0x15ef68u: goto label_15ef68;
        case 0x15ef7cu: goto label_15ef7c;
        case 0x15ef84u: goto label_15ef84;
        case 0x15efa4u: goto label_15efa4;
        case 0x15efacu: goto label_15efac;
        default: break;
    }

    ctx->pc = 0x15ee78u;

    // 0x15ee78: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x15ee78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x15ee7c: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x15ee7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x15ee80: 0xffbf00c8  sd          $ra, 0xC8($sp)
    ctx->pc = 0x15ee80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 31));
    // 0x15ee84: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15ee84u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee88: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x15ee88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x15ee8c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15ee8cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x15ee90: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15ee90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15ee94: 0x240e0032  addiu       $t6, $zero, 0x32
    ctx->pc = 0x15ee94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x15ee98: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ee98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ee9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15ee9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eea0: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x15EEA0u;
    SET_GPR_U32(ctx, 31, 0x15EEA8u);
    ctx->pc = 0x15EEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEA0u;
    // 0x15eea4: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x15EEA0u, 0x15EEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EEA8u;
label_15eea8:
    // 0x15eea8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x15eea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15eeac: 0xa3cf0011  sb          $t7, 0x11($fp)
    ctx->pc = 0x15eeacu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 17), (uint8_t)GPR_U32(ctx, 15));
    // 0x15eeb0: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x15eeb0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15eeb4: 0xa3cf0010  sb          $t7, 0x10($fp)
    ctx->pc = 0x15eeb4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 16), (uint8_t)GPR_U32(ctx, 15));
    // 0x15eeb8: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15eeb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15eebc: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15eebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15eec0: 0x27ce0004  addiu       $t6, $fp, 0x4
    ctx->pc = 0x15eec0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x15eec4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15eec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eec8: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x15eec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eecc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15EECCu;
    SET_GPR_U32(ctx, 31, 0x15EED4u);
    ctx->pc = 0x15EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EECCu;
    // 0x15eed0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15EECCu, 0x15EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EED4u;
label_15eed4:
    // 0x15eed4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15eed4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15eed8: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15eed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15eedc: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15eedcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15eee0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15eee0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15eee4: 0x25ef6420  addiu       $t7, $t7, 0x6420
    ctx->pc = 0x15eee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25632));
    // 0x15eee8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x15eee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15eeec: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15eeecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15eef0: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15eef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15eef4: 0x8dc40004  lw          $a0, 0x4($t6)
    ctx->pc = 0x15eef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x15eef8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15eef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15eefc: 0xc0587e0  jal         func_161F80
    ctx->pc = 0x15EEFCu;
    SET_GPR_U32(ctx, 31, 0x15EF04u);
    ctx->pc = 0x15EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EEFCu;
    // 0x15ef00: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161F80u, 0x15EEFCu, 0x15EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF04u;
label_15ef04:
    // 0x15ef04: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15ef04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15ef08: 0x240f0318  addiu       $t7, $zero, 0x318
    ctx->pc = 0x15ef08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 792));
    // 0x15ef0c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x15ef0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15ef10: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x15ef10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x15ef14: 0x25ef6420  addiu       $t7, $t7, 0x6420
    ctx->pc = 0x15ef14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25632));
    // 0x15ef18: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x15ef18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x15ef1c: 0x27ce0050  addiu       $t6, $fp, 0x50
    ctx->pc = 0x15ef1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x15ef20: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x15ef20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15ef24: 0xc058676  jal         func_1619D8
    ctx->pc = 0x15EF24u;
    SET_GPR_U32(ctx, 31, 0x15EF2Cu);
    ctx->pc = 0x15EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF24u;
    // 0x15ef28: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1619D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1619D8u, 0x15EF24u, 0x15EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF2Cu;
label_15ef2c:
    // 0x15ef2c: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x15ef2cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef30: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x15ef30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15ef34: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x15EF34u;
    {
        const bool branch_taken_0x15ef34 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x15ef34) {
            ctx->pc = 0x15EF48u;
            goto label_15ef48;
        }
    }
    ctx->pc = 0x15EF3Cu;
    // 0x15ef3c: 0x27849330  addiu       $a0, $gp, -0x6CD0
    ctx->pc = 0x15ef3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939440));
    // 0x15ef40: 0xc057407  jal         func_15D01C
    ctx->pc = 0x15EF40u;
    SET_GPR_U32(ctx, 31, 0x15EF48u);
    ctx->pc = 0x15D01Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D01Cu, 0x15EF40u, 0x15EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF48u;
label_15ef48:
    // 0x15ef48: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15ef48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15ef4c: 0x25ee0002  addiu       $t6, $t7, 0x2
    ctx->pc = 0x15ef4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15ef50: 0x27cf0050  addiu       $t7, $fp, 0x50
    ctx->pc = 0x15ef50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x15ef54: 0x25ef0030  addiu       $t7, $t7, 0x30
    ctx->pc = 0x15ef54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 48));
    // 0x15ef58: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x15ef58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef5c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x15ef5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef60: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x15EF60u;
    SET_GPR_U32(ctx, 31, 0x15EF68u);
    ctx->pc = 0x15EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF60u;
    // 0x15ef64: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x15EF60u, 0x15EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF68u;
label_15ef68:
    // 0x15ef68: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15ef68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15ef6c: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x15ef6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x15ef70: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x15ef70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef74: 0xc0577cd  jal         func_15DF34
    ctx->pc = 0x15EF74u;
    SET_GPR_U32(ctx, 31, 0x15EF7Cu);
    ctx->pc = 0x15EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF74u;
    // 0x15ef78: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DF34u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DF34u, 0x15EF74u, 0x15EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF7Cu;
label_15ef7c:
    // 0x15ef7c: 0xc0579b7  jal         func_15E6DC
    ctx->pc = 0x15EF7Cu;
    SET_GPR_U32(ctx, 31, 0x15EF84u);
    ctx->pc = 0x15E6DCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E6DCu, 0x15EF7Cu, 0x15EF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EF84u;
label_15ef84:
    // 0x15ef84: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15ef84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef88: 0xafcf00b0  sw          $t7, 0xB0($fp)
    ctx->pc = 0x15ef88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 176), GPR_U32(ctx, 15));
    // 0x15ef8c: 0x27cf0010  addiu       $t7, $fp, 0x10
    ctx->pc = 0x15ef8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x15ef90: 0x8fc400b0  lw          $a0, 0xB0($fp)
    ctx->pc = 0x15ef90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
    // 0x15ef94: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x15ef94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x15ef98: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x15ef98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ef9c: 0xc0895ca  jal         func_225728
    ctx->pc = 0x15EF9Cu;
    SET_GPR_U32(ctx, 31, 0x15EFA4u);
    ctx->pc = 0x15EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EF9Cu;
    // 0x15efa0: 0x24070032  addiu       $a3, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225728u, 0x15EF9Cu, 0x15EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFA4u;
label_15efa4:
    // 0x15efa4: 0xc0579cc  jal         func_15E730
    ctx->pc = 0x15EFA4u;
    SET_GPR_U32(ctx, 31, 0x15EFACu);
    ctx->pc = 0x15EFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15EFA4u;
    // 0x15efa8: 0x8fc400b0  lw          $a0, 0xB0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E730u, 0x15EFA4u, 0x15EFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15EFACu;
label_15efac:
    // 0x15efac: 0x8fcf00b0  lw          $t7, 0xB0($fp)
    ctx->pc = 0x15efacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 176)));
    // 0x15efb0: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x15efb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x15efb4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15efb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15efb8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15efb8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15efbc: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x15efbcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x15efc0: 0xdfbf00c8  ld          $ra, 0xC8($sp)
    ctx->pc = 0x15efc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x15efc4: 0x3e00008  jr          $ra
    ctx->pc = 0x15EFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15EFC4u;
        // 0x15efc8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15EFC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15EFCCu;
}
