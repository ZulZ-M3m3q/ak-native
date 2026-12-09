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

// Function: sub_00133E70
// Address: 0x133e70 - 0x134200
void sub_00133E70_0x133e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133E70_0x133e70");
#endif

    switch (ctx->pc) {
        case 0x133ec4u: goto label_133ec4;
        case 0x133ef8u: goto label_133ef8;
        case 0x133f04u: goto label_133f04;
        case 0x133f10u: goto label_133f10;
        case 0x133f64u: goto label_133f64;
        case 0x133f70u: goto label_133f70;
        case 0x133f7cu: goto label_133f7c;
        case 0x133f88u: goto label_133f88;
        case 0x133f98u: goto label_133f98;
        case 0x133fa4u: goto label_133fa4;
        case 0x133fb0u: goto label_133fb0;
        case 0x133fbcu: goto label_133fbc;
        case 0x133fc8u: goto label_133fc8;
        case 0x133fd4u: goto label_133fd4;
        case 0x133fe0u: goto label_133fe0;
        case 0x133fecu: goto label_133fec;
        case 0x133ff8u: goto label_133ff8;
        case 0x134004u: goto label_134004;
        case 0x134010u: goto label_134010;
        case 0x13401cu: goto label_13401c;
        case 0x134028u: goto label_134028;
        case 0x134034u: goto label_134034;
        case 0x134040u: goto label_134040;
        case 0x13404cu: goto label_13404c;
        case 0x134058u: goto label_134058;
        case 0x134064u: goto label_134064;
        case 0x134070u: goto label_134070;
        case 0x13407cu: goto label_13407c;
        case 0x134088u: goto label_134088;
        case 0x134094u: goto label_134094;
        case 0x1340a0u: goto label_1340a0;
        case 0x1340b0u: goto label_1340b0;
        case 0x1340bcu: goto label_1340bc;
        case 0x1340c8u: goto label_1340c8;
        case 0x1340d4u: goto label_1340d4;
        case 0x1340e0u: goto label_1340e0;
        case 0x1340ecu: goto label_1340ec;
        case 0x1340f8u: goto label_1340f8;
        case 0x134104u: goto label_134104;
        case 0x134110u: goto label_134110;
        case 0x13411cu: goto label_13411c;
        case 0x134128u: goto label_134128;
        case 0x134134u: goto label_134134;
        case 0x134140u: goto label_134140;
        case 0x13414cu: goto label_13414c;
        case 0x134158u: goto label_134158;
        case 0x134164u: goto label_134164;
        case 0x134170u: goto label_134170;
        case 0x13417cu: goto label_13417c;
        case 0x134188u: goto label_134188;
        case 0x134194u: goto label_134194;
        case 0x1341a0u: goto label_1341a0;
        case 0x1341acu: goto label_1341ac;
        case 0x1341b8u: goto label_1341b8;
        case 0x1341c4u: goto label_1341c4;
        case 0x1341d0u: goto label_1341d0;
        default: break;
    }

    ctx->pc = 0x133e70u;

    // 0x133e70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x133e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x133e74: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133e74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133e78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x133e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x133e7c: 0x25ef5e40  addiu       $t7, $t7, 0x5E40
    ctx->pc = 0x133e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24128));
    // 0x133e80: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x133e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x133e84: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x133e84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x133e88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x133e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e8c: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x133e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x133e90: 0x24920004  addiu       $s2, $a0, 0x4
    ctx->pc = 0x133e90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x133e94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x133e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x133e98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133e9c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x133e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x133ea0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x133ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ea4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x133ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x133ea8: 0x26111a34  addiu       $s1, $s0, 0x1A34
    ctx->pc = 0x133ea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 6708));
    // 0x133eac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x133eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x133eb0: 0x26131a58  addiu       $s3, $s0, 0x1A58
    ctx->pc = 0x133eb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 6744));
    // 0x133eb4: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x133eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x133eb8: 0x26141a78  addiu       $s4, $s0, 0x1A78
    ctx->pc = 0x133eb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 6776));
    // 0x133ebc: 0xc086134  jal         func_2184D0
    ctx->pc = 0x133EBCu;
    SET_GPR_U32(ctx, 31, 0x133EC4u);
    ctx->pc = 0x133EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EBCu;
    // 0x133ec0: 0x26151a4c  addiu       $s5, $s0, 0x1A4C (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 6732));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2184D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2184D0u, 0x133EBCu, 0x133EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EC4u;
label_133ec4:
    // 0x133ec4: 0x26161a40  addiu       $s6, $s0, 0x1A40
    ctx->pc = 0x133ec4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 6720));
    // 0x133ec8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133ecc: 0xae001a1c  sw          $zero, 0x1A1C($s0)
    ctx->pc = 0x133eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6684), GPR_U32(ctx, 0));
    // 0x133ed0: 0x25ef5be0  addiu       $t7, $t7, 0x5BE0
    ctx->pc = 0x133ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23520));
    // 0x133ed4: 0xae001a24  sw          $zero, 0x1A24($s0)
    ctx->pc = 0x133ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6692), GPR_U32(ctx, 0));
    // 0x133ed8: 0x25ee0040  addiu       $t6, $t7, 0x40
    ctx->pc = 0x133ed8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 64));
    // 0x133edc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x133edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x133ee0: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x133ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x133ee4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x133ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ee8: 0xae001a28  sw          $zero, 0x1A28($s0)
    ctx->pc = 0x133ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6696), GPR_U32(ctx, 0));
    // 0x133eec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x133eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ef0: 0xc04c754  jal         func_131D50
    ctx->pc = 0x133EF0u;
    SET_GPR_U32(ctx, 31, 0x133EF8u);
    ctx->pc = 0x133EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EF0u;
    // 0x133ef4: 0xae001a2c  sw          $zero, 0x1A2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 6700), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131D50u, 0x133EF0u, 0x133EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133EF8u;
label_133ef8:
    // 0x133ef8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x133ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133efc: 0xc04c8c4  jal         func_132310
    ctx->pc = 0x133EFCu;
    SET_GPR_U32(ctx, 31, 0x133F04u);
    ctx->pc = 0x133F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133EFCu;
    // 0x133f00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132310u, 0x133EFCu, 0x133F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F04u;
label_133f04:
    // 0x133f04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x133f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f08: 0xc04ca14  jal         func_132850
    ctx->pc = 0x133F08u;
    SET_GPR_U32(ctx, 31, 0x133F10u);
    ctx->pc = 0x133F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F08u;
    // 0x133f0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132850u, 0x133F08u, 0x133F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F10u;
label_133f10:
    // 0x133f10: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133f10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133f14: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x133f14u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x133f18: 0x25ef5c90  addiu       $t7, $t7, 0x5C90
    ctx->pc = 0x133f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23696));
    // 0x133f1c: 0xa2600005  sb          $zero, 0x5($s3)
    ctx->pc = 0x133f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x133f20: 0xae0f1a58  sw          $t7, 0x1A58($s0)
    ctx->pc = 0x133f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6744), GPR_U32(ctx, 15));
    // 0x133f24: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x133f24u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x133f28: 0x25ce5c40  addiu       $t6, $t6, 0x5C40
    ctx->pc = 0x133f28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 23616));
    // 0x133f2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f30: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x133f30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x133f34: 0xae0e1a78  sw          $t6, 0x1A78($s0)
    ctx->pc = 0x133f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6776), GPR_U32(ctx, 14));
    // 0x133f38: 0x25ef5e78  addiu       $t7, $t7, 0x5E78
    ctx->pc = 0x133f38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24184));
    // 0x133f3c: 0x25cd0044  addiu       $t5, $t6, 0x44
    ctx->pc = 0x133f3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 68));
    // 0x133f40: 0xae0f1a7c  sw          $t7, 0x1A7C($s0)
    ctx->pc = 0x133f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6780), GPR_U32(ctx, 15));
    // 0x133f44: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x133f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133f48: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x133f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x133f4c: 0xae8d0004  sw          $t5, 0x4($s4)
    ctx->pc = 0x133f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 13));
    // 0x133f50: 0xae8f000c  sw          $t7, 0xC($s4)
    ctx->pc = 0x133f50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 15));
    // 0x133f54: 0xae920008  sw          $s2, 0x8($s4)
    ctx->pc = 0x133f54u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 18));
    // 0x133f58: 0xa2001a31  sb          $zero, 0x1A31($s0)
    ctx->pc = 0x133f58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6705), (uint8_t)GPR_U32(ctx, 0));
    // 0x133f5c: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133F5Cu;
    SET_GPR_U32(ctx, 31, 0x133F64u);
    ctx->pc = 0x133F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F5Cu;
    // 0x133f60: 0xa2001a32  sb          $zero, 0x1A32($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6706), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133F5Cu, 0x133F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F64u;
label_133f64:
    // 0x133f64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f68: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133F68u;
    SET_GPR_U32(ctx, 31, 0x133F70u);
    ctx->pc = 0x133F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F68u;
    // 0x133f6c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133F68u, 0x133F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F70u;
label_133f70:
    // 0x133f70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f74: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133F74u;
    SET_GPR_U32(ctx, 31, 0x133F7Cu);
    ctx->pc = 0x133F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F74u;
    // 0x133f78: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133F74u, 0x133F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F7Cu;
label_133f7c:
    // 0x133f7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f80: 0xc04deca  jal         func_137B28
    ctx->pc = 0x133F80u;
    SET_GPR_U32(ctx, 31, 0x133F88u);
    ctx->pc = 0x133F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F80u;
    // 0x133f84: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x133F80u, 0x133F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F88u;
label_133f88:
    // 0x133f88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f90: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133F90u;
    SET_GPR_U32(ctx, 31, 0x133F98u);
    ctx->pc = 0x133F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F90u;
    // 0x133f94: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133F90u, 0x133F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133F98u;
label_133f98:
    // 0x133f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133f9c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133F9Cu;
    SET_GPR_U32(ctx, 31, 0x133FA4u);
    ctx->pc = 0x133FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133F9Cu;
    // 0x133fa0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133F9Cu, 0x133FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FA4u;
label_133fa4:
    // 0x133fa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133fa8: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133FA8u;
    SET_GPR_U32(ctx, 31, 0x133FB0u);
    ctx->pc = 0x133FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FA8u;
    // 0x133fac: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133FA8u, 0x133FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FB0u;
label_133fb0:
    // 0x133fb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133fb4: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133FB4u;
    SET_GPR_U32(ctx, 31, 0x133FBCu);
    ctx->pc = 0x133FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FB4u;
    // 0x133fb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133FB4u, 0x133FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FBCu;
label_133fbc:
    // 0x133fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133fc0: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133FC0u;
    SET_GPR_U32(ctx, 31, 0x133FC8u);
    ctx->pc = 0x133FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FC0u;
    // 0x133fc4: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133FC0u, 0x133FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FC8u;
label_133fc8:
    // 0x133fc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133fcc: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133FCCu;
    SET_GPR_U32(ctx, 31, 0x133FD4u);
    ctx->pc = 0x133FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FCCu;
    // 0x133fd0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133FCCu, 0x133FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FD4u;
label_133fd4:
    // 0x133fd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133fd8: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133FD8u;
    SET_GPR_U32(ctx, 31, 0x133FE0u);
    ctx->pc = 0x133FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FD8u;
    // 0x133fdc: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133FD8u, 0x133FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FE0u;
label_133fe0:
    // 0x133fe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133fe4: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133FE4u;
    SET_GPR_U32(ctx, 31, 0x133FECu);
    ctx->pc = 0x133FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FE4u;
    // 0x133fe8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133FE4u, 0x133FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FECu;
label_133fec:
    // 0x133fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x133fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ff0: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x133FF0u;
    SET_GPR_U32(ctx, 31, 0x133FF8u);
    ctx->pc = 0x133FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FF0u;
    // 0x133ff4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x133FF0u, 0x133FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133FF8u;
label_133ff8:
    // 0x133ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133ffc: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x133FFCu;
    SET_GPR_U32(ctx, 31, 0x134004u);
    ctx->pc = 0x134000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133FFCu;
    // 0x134000: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x133FFCu, 0x134004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134004u;
label_134004:
    // 0x134004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134008: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134008u;
    SET_GPR_U32(ctx, 31, 0x134010u);
    ctx->pc = 0x13400Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134008u;
    // 0x13400c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134008u, 0x134010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134010u;
label_134010:
    // 0x134010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134014: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x134014u;
    SET_GPR_U32(ctx, 31, 0x13401Cu);
    ctx->pc = 0x134018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134014u;
    // 0x134018: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x134014u, 0x13401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13401Cu;
label_13401c:
    // 0x13401c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134020: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134020u;
    SET_GPR_U32(ctx, 31, 0x134028u);
    ctx->pc = 0x134024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134020u;
    // 0x134024: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134020u, 0x134028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134028u;
label_134028:
    // 0x134028: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13402c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x13402Cu;
    SET_GPR_U32(ctx, 31, 0x134034u);
    ctx->pc = 0x134030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13402Cu;
    // 0x134030: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x13402Cu, 0x134034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134034u;
label_134034:
    // 0x134034: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134038: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134038u;
    SET_GPR_U32(ctx, 31, 0x134040u);
    ctx->pc = 0x13403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134038u;
    // 0x13403c: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134038u, 0x134040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134040u;
label_134040:
    // 0x134040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134044: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x134044u;
    SET_GPR_U32(ctx, 31, 0x13404Cu);
    ctx->pc = 0x134048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134044u;
    // 0x134048: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x134044u, 0x13404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13404Cu;
label_13404c:
    // 0x13404c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13404cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134050: 0xc04deca  jal         func_137B28
    ctx->pc = 0x134050u;
    SET_GPR_U32(ctx, 31, 0x134058u);
    ctx->pc = 0x134054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134050u;
    // 0x134054: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x134050u, 0x134058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134058u;
label_134058:
    // 0x134058: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13405c: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x13405Cu;
    SET_GPR_U32(ctx, 31, 0x134064u);
    ctx->pc = 0x134060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13405Cu;
    // 0x134060: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x13405Cu, 0x134064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134064u;
label_134064:
    // 0x134064: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134068: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x134068u;
    SET_GPR_U32(ctx, 31, 0x134070u);
    ctx->pc = 0x13406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134068u;
    // 0x13406c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x134068u, 0x134070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134070u;
label_134070:
    // 0x134070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x134070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134074: 0xc04deca  jal         func_137B28
    ctx->pc = 0x134074u;
    SET_GPR_U32(ctx, 31, 0x13407Cu);
    ctx->pc = 0x134078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134074u;
    // 0x134078: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x134074u, 0x13407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13407Cu;
label_13407c:
    // 0x13407c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13407cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134080: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134080u;
    SET_GPR_U32(ctx, 31, 0x134088u);
    ctx->pc = 0x134084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134080u;
    // 0x134084: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134080u, 0x134088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134088u;
label_134088:
    // 0x134088: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13408c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x13408Cu;
    SET_GPR_U32(ctx, 31, 0x134094u);
    ctx->pc = 0x134090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13408Cu;
    // 0x134090: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x13408Cu, 0x134094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134094u;
label_134094:
    // 0x134094: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x134094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134098: 0xc04deca  jal         func_137B28
    ctx->pc = 0x134098u;
    SET_GPR_U32(ctx, 31, 0x1340A0u);
    ctx->pc = 0x13409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134098u;
    // 0x13409c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x134098u, 0x1340A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340A0u;
label_1340a0:
    // 0x1340a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1340a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1340a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340a8: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x1340A8u;
    SET_GPR_U32(ctx, 31, 0x1340B0u);
    ctx->pc = 0x1340ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340A8u;
    // 0x1340ac: 0x2405002d  addiu       $a1, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x1340A8u, 0x1340B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340B0u;
label_1340b0:
    // 0x1340b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1340b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340b4: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x1340B4u;
    SET_GPR_U32(ctx, 31, 0x1340BCu);
    ctx->pc = 0x1340B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340B4u;
    // 0x1340b8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x1340B4u, 0x1340BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340BCu;
label_1340bc:
    // 0x1340bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1340bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340c0: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x1340C0u;
    SET_GPR_U32(ctx, 31, 0x1340C8u);
    ctx->pc = 0x1340C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340C0u;
    // 0x1340c4: 0x2405002e  addiu       $a1, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x1340C0u, 0x1340C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340C8u;
label_1340c8:
    // 0x1340c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1340c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340cc: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x1340CCu;
    SET_GPR_U32(ctx, 31, 0x1340D4u);
    ctx->pc = 0x1340D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340CCu;
    // 0x1340d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x1340CCu, 0x1340D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340D4u;
label_1340d4:
    // 0x1340d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1340d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340d8: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x1340D8u;
    SET_GPR_U32(ctx, 31, 0x1340E0u);
    ctx->pc = 0x1340DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340D8u;
    // 0x1340dc: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x1340D8u, 0x1340E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340E0u;
label_1340e0:
    // 0x1340e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1340e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340e4: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x1340E4u;
    SET_GPR_U32(ctx, 31, 0x1340ECu);
    ctx->pc = 0x1340E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340E4u;
    // 0x1340e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x1340E4u, 0x1340ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340ECu;
label_1340ec:
    // 0x1340ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1340ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340f0: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x1340F0u;
    SET_GPR_U32(ctx, 31, 0x1340F8u);
    ctx->pc = 0x1340F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340F0u;
    // 0x1340f4: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x1340F0u, 0x1340F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1340F8u;
label_1340f8:
    // 0x1340f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1340f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1340fc: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x1340FCu;
    SET_GPR_U32(ctx, 31, 0x134104u);
    ctx->pc = 0x134100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1340FCu;
    // 0x134100: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x1340FCu, 0x134104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134104u;
label_134104:
    // 0x134104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134108: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134108u;
    SET_GPR_U32(ctx, 31, 0x134110u);
    ctx->pc = 0x13410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134108u;
    // 0x13410c: 0x24050031  addiu       $a1, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134108u, 0x134110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134110u;
label_134110:
    // 0x134110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134114: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x134114u;
    SET_GPR_U32(ctx, 31, 0x13411Cu);
    ctx->pc = 0x134118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134114u;
    // 0x134118: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x134114u, 0x13411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13411Cu;
label_13411c:
    // 0x13411c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13411cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134120: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134120u;
    SET_GPR_U32(ctx, 31, 0x134128u);
    ctx->pc = 0x134124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134120u;
    // 0x134124: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134120u, 0x134128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134128u;
label_134128:
    // 0x134128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13412c: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x13412Cu;
    SET_GPR_U32(ctx, 31, 0x134134u);
    ctx->pc = 0x134130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13412Cu;
    // 0x134130: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x13412Cu, 0x134134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134134u;
label_134134:
    // 0x134134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x134134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134138: 0xc04deca  jal         func_137B28
    ctx->pc = 0x134138u;
    SET_GPR_U32(ctx, 31, 0x134140u);
    ctx->pc = 0x13413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134138u;
    // 0x13413c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x134138u, 0x134140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134140u;
label_134140:
    // 0x134140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134144: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134144u;
    SET_GPR_U32(ctx, 31, 0x13414Cu);
    ctx->pc = 0x134148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134144u;
    // 0x134148: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134144u, 0x13414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13414Cu;
label_13414c:
    // 0x13414c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13414cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134150: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x134150u;
    SET_GPR_U32(ctx, 31, 0x134158u);
    ctx->pc = 0x134154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134150u;
    // 0x134154: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x134150u, 0x134158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134158u;
label_134158:
    // 0x134158: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x134158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13415c: 0xc04deca  jal         func_137B28
    ctx->pc = 0x13415Cu;
    SET_GPR_U32(ctx, 31, 0x134164u);
    ctx->pc = 0x134160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13415Cu;
    // 0x134160: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x13415Cu, 0x134164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134164u;
label_134164:
    // 0x134164: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134168: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x134168u;
    SET_GPR_U32(ctx, 31, 0x134170u);
    ctx->pc = 0x13416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134168u;
    // 0x13416c: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x134168u, 0x134170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134170u;
label_134170:
    // 0x134170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134174: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x134174u;
    SET_GPR_U32(ctx, 31, 0x13417Cu);
    ctx->pc = 0x134178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134174u;
    // 0x134178: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x134174u, 0x13417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13417Cu;
label_13417c:
    // 0x13417c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13417cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134180: 0xc04deca  jal         func_137B28
    ctx->pc = 0x134180u;
    SET_GPR_U32(ctx, 31, 0x134188u);
    ctx->pc = 0x134184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134180u;
    // 0x134184: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x134180u, 0x134188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134188u;
label_134188:
    // 0x134188: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13418c: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x13418Cu;
    SET_GPR_U32(ctx, 31, 0x134194u);
    ctx->pc = 0x134190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13418Cu;
    // 0x134190: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x13418Cu, 0x134194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134194u;
label_134194:
    // 0x134194: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x134194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134198: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x134198u;
    SET_GPR_U32(ctx, 31, 0x1341A0u);
    ctx->pc = 0x13419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134198u;
    // 0x13419c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x134198u, 0x1341A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341A0u;
label_1341a0:
    // 0x1341a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1341a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341a4: 0xc04deca  jal         func_137B28
    ctx->pc = 0x1341A4u;
    SET_GPR_U32(ctx, 31, 0x1341ACu);
    ctx->pc = 0x1341A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341A4u;
    // 0x1341a8: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x1341A4u, 0x1341ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341ACu;
label_1341ac:
    // 0x1341ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1341acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341b0: 0xc04df9c  jal         func_137E70
    ctx->pc = 0x1341B0u;
    SET_GPR_U32(ctx, 31, 0x1341B8u);
    ctx->pc = 0x1341B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341B0u;
    // 0x1341b4: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E70u, 0x1341B0u, 0x1341B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341B8u;
label_1341b8:
    // 0x1341b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1341b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341bc: 0xc04ed4e  jal         func_13B538
    ctx->pc = 0x1341BCu;
    SET_GPR_U32(ctx, 31, 0x1341C4u);
    ctx->pc = 0x1341C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341BCu;
    // 0x1341c0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B538u, 0x1341BCu, 0x1341C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341C4u;
label_1341c4:
    // 0x1341c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1341c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1341c8: 0xc04deca  jal         func_137B28
    ctx->pc = 0x1341C8u;
    SET_GPR_U32(ctx, 31, 0x1341D0u);
    ctx->pc = 0x1341CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1341C8u;
    // 0x1341cc: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B28u, 0x1341C8u, 0x1341D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1341D0u;
label_1341d0:
    // 0x1341d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1341d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1341d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1341d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1341d8: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x1341d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x1341dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1341dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1341e0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1341e0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1341e4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1341e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1341e8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1341e8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1341ec: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1341ecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1341f0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1341f0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1341f4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1341f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1341f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1341F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1341FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1341F8u;
        // 0x1341fc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1341F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134200u;
}
