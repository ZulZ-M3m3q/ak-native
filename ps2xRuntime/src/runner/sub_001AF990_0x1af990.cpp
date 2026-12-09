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

// Function: sub_001AF990
// Address: 0x1af990 - 0x1afb18
void sub_001AF990_0x1af990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF990_0x1af990");
#endif

    switch (ctx->pc) {
        case 0x1af9b0u: goto label_1af9b0;
        case 0x1af9c8u: goto label_1af9c8;
        case 0x1af9e0u: goto label_1af9e0;
        case 0x1af9f8u: goto label_1af9f8;
        case 0x1afa14u: goto label_1afa14;
        case 0x1afa30u: goto label_1afa30;
        case 0x1afa3cu: goto label_1afa3c;
        case 0x1afa78u: goto label_1afa78;
        case 0x1afa94u: goto label_1afa94;
        case 0x1afab0u: goto label_1afab0;
        case 0x1afaccu: goto label_1afacc;
        case 0x1afae0u: goto label_1afae0;
        case 0x1afae8u: goto label_1afae8;
        case 0x1afaf0u: goto label_1afaf0;
        case 0x1afaf8u: goto label_1afaf8;
        case 0x1afb04u: goto label_1afb04;
        case 0x1afb10u: goto label_1afb10;
        default: break;
    }

    ctx->pc = 0x1af990u;

    // 0x1af990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1af990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1af994: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1af994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1af998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1af998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1af99c: 0x2484bb80  addiu       $a0, $a0, -0x4480
    ctx->pc = 0x1af99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949760));
    // 0x1af9a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af9a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1af9a8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF9A8u;
    SET_GPR_U32(ctx, 31, 0x1AF9B0u);
    ctx->pc = 0x1AF9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9A8u;
    // 0x1af9ac: 0x3c101000  lui         $s0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF9A8u, 0x1AF9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9B0u;
label_1af9b0:
    // 0x1af9b0: 0x36109000  ori         $s0, $s0, 0x9000
    ctx->pc = 0x1af9b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)36864);
    // 0x1af9b4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1af9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1af9b8: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x1af9b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x1af9bc: 0x2484bb88  addiu       $a0, $a0, -0x4478
    ctx->pc = 0x1af9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949768));
    // 0x1af9c0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF9C0u;
    SET_GPR_U32(ctx, 31, 0x1AF9C8u);
    ctx->pc = 0x1AF9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9C0u;
    // 0x1af9c4: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF9C0u, 0x1AF9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9C8u;
label_1af9c8:
    // 0x1af9c8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1af9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1af9cc: 0x3c0fffff  lui         $t7, 0xFFFF
    ctx->pc = 0x1af9ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65535 << 16));
    // 0x1af9d0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af9d4: 0xaf2824  and         $a1, $a1, $t7
    ctx->pc = 0x1af9d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x1af9d8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF9D8u;
    SET_GPR_U32(ctx, 31, 0x1AF9E0u);
    ctx->pc = 0x1AF9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9D8u;
    // 0x1af9dc: 0x2484c8b8  addiu       $a0, $a0, -0x3748 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF9D8u, 0x1AF9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9E0u;
label_1af9e0:
    // 0x1af9e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1af9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1af9e4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af9e8: 0x2484c8c8  addiu       $a0, $a0, -0x3738
    ctx->pc = 0x1af9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953160));
    // 0x1af9ec: 0x52902  srl         $a1, $a1, 4
    ctx->pc = 0x1af9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 4));
    // 0x1af9f0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF9F0u;
    SET_GPR_U32(ctx, 31, 0x1AF9F8u);
    ctx->pc = 0x1AF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF9F0u;
    // 0x1af9f4: 0x30a50003  andi        $a1, $a1, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF9F0u, 0x1AF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF9F8u;
label_1af9f8:
    // 0x1af9f8: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1af9f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1af9fc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afa00: 0x35ef9030  ori         $t7, $t7, 0x9030
    ctx->pc = 0x1afa00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)36912);
    // 0x1afa04: 0x2484c8d8  addiu       $a0, $a0, -0x3728
    ctx->pc = 0x1afa04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953176));
    // 0x1afa08: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afa08u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10009030u)); // MMIO: 0x10009030
    // 0x1afa0c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFA0Cu;
    SET_GPR_U32(ctx, 31, 0x1AFA14u);
    ctx->pc = 0x1AFA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA0Cu;
    // 0x1afa10: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFA0Cu, 0x1AFA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA14u;
label_1afa14:
    // 0x1afa14: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afa14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afa18: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afa18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afa1c: 0x35ef9010  ori         $t7, $t7, 0x9010
    ctx->pc = 0x1afa1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)36880);
    // 0x1afa20: 0x2484c8f0  addiu       $a0, $a0, -0x3710
    ctx->pc = 0x1afa20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953200));
    // 0x1afa24: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afa24u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10009010u)); // MMIO: 0x10009010
    // 0x1afa28: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFA28u;
    SET_GPR_U32(ctx, 31, 0x1AFA30u);
    ctx->pc = 0x1AFA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA28u;
    // 0x1afa2c: 0xb12824  and         $a1, $a1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFA28u, 0x1AFA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA30u;
label_1afa30:
    // 0x1afa30: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afa30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afa34: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFA34u;
    SET_GPR_U32(ctx, 31, 0x1AFA3Cu);
    ctx->pc = 0x1AFA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA34u;
    // 0x1afa38: 0x2484c908  addiu       $a0, $a0, -0x36F8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFA34u, 0x1AFA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA3Cu;
label_1afa3c:
    // 0x1afa3c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afa3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1afa40: 0x35ef3c00  ori         $t7, $t7, 0x3C00
    ctx->pc = 0x1afa40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15360);
    // 0x1afa44: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1afa44u;
    SET_GPR_S32(ctx, 14, (int32_t)runtime->Load32(rdram, ctx, 0x10003C00u)); // MMIO: 0x10003c00
    // 0x1afa48: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1afa48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afa4c: 0x31ce0003  andi        $t6, $t6, 0x3
    ctx->pc = 0x1afa4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)3);
    // 0x1afa50: 0x51cf002f  beql        $t6, $t7, . + 4 + (0x2F << 2)
    ctx->pc = 0x1AFA50u;
    {
        const bool branch_taken_0x1afa50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1afa50) {
            ctx->pc = 0x1AFA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFA50u;
            // 0x1afa54: 0x3c040038  lui         $a0, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AFB10u;
            goto label_1afb10;
        }
    }
    ctx->pc = 0x1AFA58u;
    // 0x1afa58: 0x11c0002a  beqz        $t6, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AFA58u;
    {
        const bool branch_taken_0x1afa58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA58u;
        // 0x1afa5c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa58) {
            ctx->pc = 0x1AFB04u;
            goto label_1afb04;
        }
    }
    ctx->pc = 0x1AFA60u;
    // 0x1afa60: 0x11cf0025  beq         $t6, $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x1AFA60u;
    {
        const bool branch_taken_0x1afa60 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1AFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA60u;
        // 0x1afa64: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa60) {
            ctx->pc = 0x1AFAF8u;
            goto label_1afaf8;
        }
    }
    ctx->pc = 0x1AFA68u;
    // 0x1afa68: 0x51cf001d  beql        $t6, $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1AFA68u;
    {
        const bool branch_taken_0x1afa68 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1afa68) {
            ctx->pc = 0x1AFA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AFA68u;
            // 0x1afa6c: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AFAE0u;
            goto label_1afae0;
        }
    }
    ctx->pc = 0x1AFA70u;
    // 0x1afa70: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x1afa70u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    // 0x1afa74: 0x36103c00  ori         $s0, $s0, 0x3C00
    ctx->pc = 0x1afa74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)15360);
label_1afa78:
    // 0x1afa78: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afa78u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 16), 0))); // MMIO: 0x10003c00
    // 0x1afa7c: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1afa7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1afa80: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AFA80u;
    {
        const bool branch_taken_0x1afa80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afa80) {
            ctx->pc = 0x1AFA94u;
            goto label_1afa94;
        }
    }
    ctx->pc = 0x1AFA88u;
    // 0x1afa88: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afa88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afa8c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFA8Cu;
    SET_GPR_U32(ctx, 31, 0x1AFA94u);
    ctx->pc = 0x1AFA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFA8Cu;
    // 0x1afa90: 0x2484c928  addiu       $a0, $a0, -0x36D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFA8Cu, 0x1AFA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFA94u;
label_1afa94:
    // 0x1afa94: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1afa94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1afa98: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x1afa98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x1afa9c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFA9Cu;
    {
        const bool branch_taken_0x1afa9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFA9Cu;
        // 0x1afaa0: 0x3c0f1000  lui         $t7, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afa9c) {
            ctx->pc = 0x1AFAB4u;
            goto label_1afab4;
        }
    }
    ctx->pc = 0x1AFAA4u;
    // 0x1afaa4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afaa8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFAA8u;
    SET_GPR_U32(ctx, 31, 0x1AFAB0u);
    ctx->pc = 0x1AFAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFAA8u;
    // 0x1afaac: 0x2484c938  addiu       $a0, $a0, -0x36C8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFAA8u, 0x1AFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFAB0u;
label_1afab0:
    // 0x1afab0: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1afab0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_1afab4:
    // 0x1afab4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1afab4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1afab8: 0x35ef3c80  ori         $t7, $t7, 0x3C80
    ctx->pc = 0x1afab8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)15488);
    // 0x1afabc: 0x2484c948  addiu       $a0, $a0, -0x36B8
    ctx->pc = 0x1afabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953288));
    // 0x1afac0: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1afac0u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0))); // MMIO: 0x10003c80
    // 0x1afac4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFAC4u;
    SET_GPR_U32(ctx, 31, 0x1AFACCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFAC4u, 0x1AFACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFACCu;
label_1afacc:
    // 0x1afacc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1afaccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1afad0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1afad0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1afad4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1afad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1afad8: 0x806bef4  j           func_1AFBD0
    ctx->pc = 0x1AFAD8u;
    ctx->pc = 0x1AFADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFAD8u;
    // 0x1afadc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFBD0u, 0x1AFAD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AFAE0u;
label_1afae0:
    // 0x1afae0: 0x2484c918  addiu       $a0, $a0, -0x36E8
    ctx->pc = 0x1afae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953240));
    // 0x1afae4: 0x0  nop
    ctx->pc = 0x1afae4u;
    // NOP
label_1afae8:
    // 0x1afae8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AFAE8u;
    SET_GPR_U32(ctx, 31, 0x1AFAF0u);
    ctx->pc = 0x1AFAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFAE8u;
    // 0x1afaec: 0x3c101000  lui         $s0, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AFAE8u, 0x1AFAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFAF0u;
label_1afaf0:
    // 0x1afaf0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1AFAF0u;
    {
        const bool branch_taken_0x1afaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAF0u;
        // 0x1afaf4: 0x36103c00  ori         $s0, $s0, 0x3C00 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)15360);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afaf0) {
            ctx->pc = 0x1AFA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afa78;
        }
    }
    ctx->pc = 0x1AFAF8u;
label_1afaf8:
    // 0x1afaf8: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afafc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AFAFCu;
    {
        const bool branch_taken_0x1afafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFAFCu;
        // 0x1afb00: 0x2484bb98  addiu       $a0, $a0, -0x4468 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afafc) {
            ctx->pc = 0x1AFAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afae8;
        }
    }
    ctx->pc = 0x1AFB04u;
label_1afb04:
    // 0x1afb04: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1afb04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1afb08: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AFB08u;
    {
        const bool branch_taken_0x1afb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB08u;
        // 0x1afb0c: 0x2484bba0  addiu       $a0, $a0, -0x4460 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb08) {
            ctx->pc = 0x1AFAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afae8;
        }
    }
    ctx->pc = 0x1AFB10u;
label_1afb10:
    // 0x1afb10: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1AFB10u;
    {
        const bool branch_taken_0x1afb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB10u;
        // 0x1afb14: 0x2484bb90  addiu       $a0, $a0, -0x4470 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb10) {
            ctx->pc = 0x1AFAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afae8;
        }
    }
    ctx->pc = 0x1AFB18u;
}
