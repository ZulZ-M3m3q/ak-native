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

// Function: sub_001972A8
// Address: 0x1972a8 - 0x1974d8
void sub_001972A8_0x1972a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001972A8_0x1972a8");
#endif

    switch (ctx->pc) {
        case 0x1972f8u: goto label_1972f8;
        case 0x19730cu: goto label_19730c;
        case 0x197318u: goto label_197318;
        case 0x197324u: goto label_197324;
        case 0x19733cu: goto label_19733c;
        case 0x19734cu: goto label_19734c;
        case 0x197354u: goto label_197354;
        case 0x197364u: goto label_197364;
        case 0x197378u: goto label_197378;
        case 0x197390u: goto label_197390;
        case 0x19739cu: goto label_19739c;
        case 0x1973a8u: goto label_1973a8;
        case 0x1973b8u: goto label_1973b8;
        case 0x1973c4u: goto label_1973c4;
        case 0x1973d0u: goto label_1973d0;
        case 0x1973e0u: goto label_1973e0;
        case 0x1973ecu: goto label_1973ec;
        case 0x1973f8u: goto label_1973f8;
        case 0x197408u: goto label_197408;
        case 0x197410u: goto label_197410;
        case 0x19741cu: goto label_19741c;
        case 0x197428u: goto label_197428;
        case 0x197450u: goto label_197450;
        case 0x197458u: goto label_197458;
        case 0x197470u: goto label_197470;
        case 0x197488u: goto label_197488;
        case 0x197490u: goto label_197490;
        case 0x197498u: goto label_197498;
        case 0x1974a0u: goto label_1974a0;
        case 0x1974a8u: goto label_1974a8;
        case 0x1974b4u: goto label_1974b4;
        case 0x1974c0u: goto label_1974c0;
        default: break;
    }

    ctx->pc = 0x1972a8u;

    // 0x1972a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1972a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1972ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1972acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1972b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1972b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1972b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1972b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1972b8: 0x3c100fff  lui         $s0, 0xFFF
    ctx->pc = 0x1972b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4095 << 16));
    // 0x1972bc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1972bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1972c0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1972c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1972c4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1972c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1972c8: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x1972c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x1972cc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1972ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1972d0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1972d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972d4: 0xb08024  and         $s0, $a1, $s0
    ctx->pc = 0x1972d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & GPR_U64(ctx, 16));
    // 0x1972d8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1972d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1972dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1972dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972e0: 0x26313c00  addiu       $s1, $s1, 0x3C00
    ctx->pc = 0x1972e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15360));
    // 0x1972e4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1972e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1972e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1972ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972f0: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x1972F0u;
    SET_GPR_U32(ctx, 31, 0x1972F8u);
    ctx->pc = 0x1972F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1972F0u;
    // 0x1972f4: 0x269301c0  addiu       $s3, $s4, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x1972F0u, 0x1972F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1972F8u;
label_1972f8:
    // 0x1972f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1972f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1972fc: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1972fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x197300: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197304: 0xc06d3ca  jal         func_1B4F28
    ctx->pc = 0x197304u;
    SET_GPR_U32(ctx, 31, 0x19730Cu);
    ctx->pc = 0x197308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197304u;
    // 0x197308: 0x26840040  addiu       $a0, $s4, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4F28u, 0x197304u, 0x19730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19730Cu;
label_19730c:
    // 0x19730c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19730cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197310: 0xc06d056  jal         func_1B4158
    ctx->pc = 0x197310u;
    SET_GPR_U32(ctx, 31, 0x197318u);
    ctx->pc = 0x197314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197310u;
    // 0x197314: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4158u, 0x197310u, 0x197318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197318u;
label_197318:
    // 0x197318: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19731c: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x19731Cu;
    SET_GPR_U32(ctx, 31, 0x197324u);
    ctx->pc = 0x197320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19731Cu;
    // 0x197320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x19731Cu, 0x197324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197324u;
label_197324:
    // 0x197324: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x197324u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x197328: 0x24f9024  and         $s2, $s2, $t7
    ctx->pc = 0x197328u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 15));
    // 0x19732c: 0x12400048  beqz        $s2, . + 4 + (0x48 << 2)
    ctx->pc = 0x19732Cu;
    {
        const bool branch_taken_0x19732c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x197330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19732Cu;
        // 0x197330: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19732c) {
            ctx->pc = 0x197450u;
            goto label_197450;
        }
    }
    ctx->pc = 0x197334u;
    // 0x197334: 0xc06db4a  jal         func_1B6D28
    ctx->pc = 0x197334u;
    SET_GPR_U32(ctx, 31, 0x19733Cu);
    ctx->pc = 0x197338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197334u;
    // 0x197338: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D28u, 0x197334u, 0x19733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19733Cu;
label_19733c:
    // 0x19733c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19733cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197340: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x197340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197344: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x197344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197348: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x197348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19734c:
    // 0x19734c: 0xc06d05c  jal         func_1B4170
    ctx->pc = 0x19734Cu;
    SET_GPR_U32(ctx, 31, 0x197354u);
    ctx->pc = 0x197350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19734Cu;
    // 0x197350: 0x26910a40  addiu       $s1, $s4, 0xA40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 2624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4170u, 0x19734Cu, 0x197354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197354u;
label_197354:
    // 0x197354: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x197354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x197358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19735c: 0xc06d880  jal         func_1B6200
    ctx->pc = 0x19735Cu;
    SET_GPR_U32(ctx, 31, 0x197364u);
    ctx->pc = 0x197360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19735Cu;
    // 0x197360: 0x3c10002e  lui         $s0, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)46 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6200u, 0x19735Cu, 0x197364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197364u;
label_197364:
    // 0x197364: 0x26103c00  addiu       $s0, $s0, 0x3C00
    ctx->pc = 0x197364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15360));
    // 0x197368: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19736c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19736cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197370: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x197370u;
    SET_GPR_U32(ctx, 31, 0x197378u);
    ctx->pc = 0x197374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197370u;
    // 0x197374: 0x26920a80  addiu       $s2, $s4, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x197370u, 0x197378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197378u;
label_197378:
    // 0x197378: 0x26931300  addiu       $s3, $s4, 0x1300
    ctx->pc = 0x197378u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4864));
    // 0x19737c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x19737cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197380: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x197384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197388: 0xc06d886  jal         func_1B6218
    ctx->pc = 0x197388u;
    SET_GPR_U32(ctx, 31, 0x197390u);
    ctx->pc = 0x19738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197388u;
    // 0x19738c: 0x26941340  addiu       $s4, $s4, 0x1340 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6218u, 0x197388u, 0x197390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197390u;
label_197390:
    // 0x197390: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x197390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197394: 0xc06d96a  jal         func_1B65A8
    ctx->pc = 0x197394u;
    SET_GPR_U32(ctx, 31, 0x19739Cu);
    ctx->pc = 0x197398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197394u;
    // 0x197398: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B65A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B65A8u, 0x197394u, 0x19739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19739Cu;
label_19739c:
    // 0x19739c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19739cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973a0: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x1973A0u;
    SET_GPR_U32(ctx, 31, 0x1973A8u);
    ctx->pc = 0x1973A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973A0u;
    // 0x1973a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x1973A0u, 0x1973A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973A8u;
label_1973a8:
    // 0x1973a8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1973a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1973acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973b0: 0xc06d96e  jal         func_1B65B8
    ctx->pc = 0x1973B0u;
    SET_GPR_U32(ctx, 31, 0x1973B8u);
    ctx->pc = 0x1973B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973B0u;
    // 0x1973b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B65B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B65B8u, 0x1973B0u, 0x1973B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973B8u;
label_1973b8:
    // 0x1973b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1973b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973bc: 0xc06d9c8  jal         func_1B6720
    ctx->pc = 0x1973BCu;
    SET_GPR_U32(ctx, 31, 0x1973C4u);
    ctx->pc = 0x1973C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973BCu;
    // 0x1973c0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6720u, 0x1973BCu, 0x1973C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973C4u;
label_1973c4:
    // 0x1973c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1973c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973c8: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x1973C8u;
    SET_GPR_U32(ctx, 31, 0x1973D0u);
    ctx->pc = 0x1973CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973C8u;
    // 0x1973cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x1973C8u, 0x1973D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973D0u;
label_1973d0:
    // 0x1973d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1973d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1973d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973d8: 0xc06d9ce  jal         func_1B6738
    ctx->pc = 0x1973D8u;
    SET_GPR_U32(ctx, 31, 0x1973E0u);
    ctx->pc = 0x1973DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973D8u;
    // 0x1973dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6738u, 0x1973D8u, 0x1973E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973E0u;
label_1973e0:
    // 0x1973e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1973e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973e4: 0xc06da7c  jal         func_1B69F0
    ctx->pc = 0x1973E4u;
    SET_GPR_U32(ctx, 31, 0x1973ECu);
    ctx->pc = 0x1973E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973E4u;
    // 0x1973e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B69F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B69F0u, 0x1973E4u, 0x1973ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973ECu;
label_1973ec:
    // 0x1973ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1973ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973f0: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x1973F0u;
    SET_GPR_U32(ctx, 31, 0x1973F8u);
    ctx->pc = 0x1973F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1973F0u;
    // 0x1973f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x1973F0u, 0x1973F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1973F8u;
label_1973f8:
    // 0x1973f8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1973f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1973fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1973fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197400: 0xc06da80  jal         func_1B6A00
    ctx->pc = 0x197400u;
    SET_GPR_U32(ctx, 31, 0x197408u);
    ctx->pc = 0x197404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197400u;
    // 0x197404: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6A00u, 0x197400u, 0x197408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197408u;
label_197408:
    // 0x197408: 0xc06df68  jal         func_1B7DA0
    ctx->pc = 0x197408u;
    SET_GPR_U32(ctx, 31, 0x197410u);
    ctx->pc = 0x19740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197408u;
    // 0x19740c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DA0u, 0x197408u, 0x197410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197410u;
label_197410:
    // 0x197410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197414: 0xc068bfc  jal         func_1A2FF0
    ctx->pc = 0x197414u;
    SET_GPR_U32(ctx, 31, 0x19741Cu);
    ctx->pc = 0x197418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197414u;
    // 0x197418: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FF0u, 0x197414u, 0x19741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19741Cu;
label_19741c:
    // 0x19741c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19741cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197420: 0xc06df6e  jal         func_1B7DB8
    ctx->pc = 0x197420u;
    SET_GPR_U32(ctx, 31, 0x197428u);
    ctx->pc = 0x197424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197420u;
    // 0x197424: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DB8u, 0x197420u, 0x197428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197428u;
label_197428:
    // 0x197428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x197428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19742c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19742cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197430: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x197430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197434: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x197434u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197438: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x197438u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19743c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19743cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x197440: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x197440u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x197444: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x197444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197448: 0x3e00008  jr          $ra
    ctx->pc = 0x197448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197448u;
        // 0x19744c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197450u;
label_197450:
    // 0x197450: 0xc06db4a  jal         func_1B6D28
    ctx->pc = 0x197450u;
    SET_GPR_U32(ctx, 31, 0x197458u);
    ctx->pc = 0x197454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197450u;
    // 0x197454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D28u, 0x197450u, 0x197458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197458u;
label_197458:
    // 0x197458: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x197458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19745c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19745cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197460: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x197460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197464: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x197464u;
    {
        const bool branch_taken_0x197464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197464u;
        // 0x197468: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197464) {
            ctx->pc = 0x19734Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19734c;
        }
    }
    ctx->pc = 0x19746Cu;
    // 0x19746c: 0x0  nop
    ctx->pc = 0x19746cu;
    // NOP
label_197470:
    // 0x197470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x197470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x197474: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197478: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x197478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19747c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19747cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197480: 0xc06d3f0  jal         func_1B4FC0
    ctx->pc = 0x197480u;
    SET_GPR_U32(ctx, 31, 0x197488u);
    ctx->pc = 0x197484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197480u;
    // 0x197484: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4FC0u, 0x197480u, 0x197488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197488u;
label_197488:
    // 0x197488: 0xc06d066  jal         func_1B4198
    ctx->pc = 0x197488u;
    SET_GPR_U32(ctx, 31, 0x197490u);
    ctx->pc = 0x19748Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197488u;
    // 0x19748c: 0x260401c0  addiu       $a0, $s0, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4198u, 0x197488u, 0x197490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197490u;
label_197490:
    // 0x197490: 0xc06d898  jal         func_1B6260
    ctx->pc = 0x197490u;
    SET_GPR_U32(ctx, 31, 0x197498u);
    ctx->pc = 0x197494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197490u;
    // 0x197494: 0x26040a40  addiu       $a0, $s0, 0xA40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6260u, 0x197490u, 0x197498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197498u;
label_197498:
    // 0x197498: 0xc06d97c  jal         func_1B65F0
    ctx->pc = 0x197498u;
    SET_GPR_U32(ctx, 31, 0x1974A0u);
    ctx->pc = 0x19749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197498u;
    // 0x19749c: 0x26040a80  addiu       $a0, $s0, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B65F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B65F0u, 0x197498u, 0x1974A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974A0u;
label_1974a0:
    // 0x1974a0: 0xc06d9e0  jal         func_1B6780
    ctx->pc = 0x1974A0u;
    SET_GPR_U32(ctx, 31, 0x1974A8u);
    ctx->pc = 0x1974A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974A0u;
    // 0x1974a4: 0x26041300  addiu       $a0, $s0, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6780u, 0x1974A0u, 0x1974A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974A8u;
label_1974a8:
    // 0x1974a8: 0x26101340  addiu       $s0, $s0, 0x1340
    ctx->pc = 0x1974a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4928));
    // 0x1974ac: 0xc06da8e  jal         func_1B6A38
    ctx->pc = 0x1974ACu;
    SET_GPR_U32(ctx, 31, 0x1974B4u);
    ctx->pc = 0x1974B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974ACu;
    // 0x1974b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6A38u, 0x1974ACu, 0x1974B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974B4u;
label_1974b4:
    // 0x1974b4: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1974b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1974b8: 0xc068bec  jal         func_1A2FB0
    ctx->pc = 0x1974B8u;
    SET_GPR_U32(ctx, 31, 0x1974C0u);
    ctx->pc = 0x1974BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1974B8u;
    // 0x1974bc: 0x24843c00  addiu       $a0, $a0, 0x3C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2FB0u, 0x1974B8u, 0x1974C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1974C0u;
label_1974c0:
    // 0x1974c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1974c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1974c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1974c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1974c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1974c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1974cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1974CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1974D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1974CCu;
        // 0x1974d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1974CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1974D4u;
    // 0x1974d4: 0x0  nop
    ctx->pc = 0x1974d4u;
    // NOP
    ctx->pc = 0x1974d8u;
}
