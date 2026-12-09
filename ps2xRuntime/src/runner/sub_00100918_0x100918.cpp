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

// Function: sub_00100918
// Address: 0x100918 - 0x100b48
void sub_00100918_0x100918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100918_0x100918");
#endif

    switch (ctx->pc) {
        case 0x10092cu: goto label_10092c;
        case 0x100954u: goto label_100954;
        case 0x100b14u: goto label_100b14;
        case 0x100b1cu: goto label_100b1c;
        case 0x100b38u: goto label_100b38;
        case 0x100b40u: goto label_100b40;
        default: break;
    }

    ctx->pc = 0x100918u;

    // 0x100918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10091c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10091cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100920: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x100920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x100924: 0xc06b24e  jal         func_1AC938
    ctx->pc = 0x100924u;
    SET_GPR_U32(ctx, 31, 0x10092Cu);
    ctx->pc = 0x100928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100924u;
    // 0x100928: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC938u, 0x100924u, 0x10092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10092Cu;
label_10092c:
    // 0x10092c: 0x8c4f0010  lw          $t7, 0x10($v0)
    ctx->pc = 0x10092cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100930: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x100930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x100934: 0x11e00082  beqz        $t7, . + 4 + (0x82 << 2)
    ctx->pc = 0x100934u;
    {
        const bool branch_taken_0x100934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100934u;
        // 0x100938: 0x938f8030  lbu         $t7, -0x7FD0($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100934) {
            ctx->pc = 0x100B40u;
            goto label_100b40;
        }
    }
    ctx->pc = 0x10093Cu;
    // 0x10093c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x10093Cu;
    {
        const bool branch_taken_0x10093c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x100940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10093Cu;
        // 0x100940: 0x8f8d8018  lw          $t5, -0x7FE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10093c) {
            ctx->pc = 0x100954u;
            goto label_100954;
        }
    }
    ctx->pc = 0x100944u;
    // 0x100944: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x100944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100948: 0xa38f8030  sb          $t7, -0x7FD0($gp)
    ctx->pc = 0x100948u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934576), (uint8_t)GPR_U32(ctx, 15));
    // 0x10094c: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x10094cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x100950: 0xaf8d8018  sw          $t5, -0x7FE8($gp)
    ctx->pc = 0x100950u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934552), GPR_U32(ctx, 13));
label_100954:
    // 0x100954: 0x240e0128  addiu       $t6, $zero, 0x128
    ctx->pc = 0x100954u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
    // 0x100958: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x100958u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x10095c: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x10095cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x100960: 0x25ef79b8  addiu       $t7, $t7, 0x79B8
    ctx->pc = 0x100960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31160));
    // 0x100964: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x100964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x100968: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x100968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
    // 0x10096c: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x10096cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100970: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x100970u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x100974: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x100974u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x100978: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x100978u;
    {
        const bool branch_taken_0x100978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100978u;
        // 0x10097c: 0x240f0100  addiu       $t7, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100978) {
            ctx->pc = 0x100988u;
            goto label_100988;
        }
    }
    ctx->pc = 0x100980u;
    // 0x100980: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100984: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_100988:
    // 0x100988: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x100988u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x10098c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x10098Cu;
    {
        const bool branch_taken_0x10098c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10098Cu;
        // 0x100990: 0x31cf0010  andi        $t7, $t6, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10098c) {
            ctx->pc = 0x1009A8u;
            goto label_1009a8;
        }
    }
    ctx->pc = 0x100994u;
    // 0x100994: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100994u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100998: 0x35ef0800  ori         $t7, $t7, 0x800
    ctx->pc = 0x100998u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
    // 0x10099c: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x10099cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x1009a0: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x1009a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1009a4: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x1009a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
label_1009a8:
    // 0x1009a8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1009A8u;
    {
        const bool branch_taken_0x1009a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1009ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1009A8u;
        // 0x1009ac: 0x31cf0040  andi        $t7, $t6, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1009a8) {
            ctx->pc = 0x1009C4u;
            goto label_1009c4;
        }
    }
    ctx->pc = 0x1009B0u;
    // 0x1009b0: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x1009b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1009b4: 0x35ef1000  ori         $t7, $t7, 0x1000
    ctx->pc = 0x1009b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4096);
    // 0x1009b8: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x1009b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x1009bc: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x1009bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1009c0: 0x31cf0040  andi        $t7, $t6, 0x40
    ctx->pc = 0x1009c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)64);
label_1009c4:
    // 0x1009c4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1009C4u;
    {
        const bool branch_taken_0x1009c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1009C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1009C4u;
        // 0x1009c8: 0x31cf0080  andi        $t7, $t6, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1009c4) {
            ctx->pc = 0x1009E0u;
            goto label_1009e0;
        }
    }
    ctx->pc = 0x1009CCu;
    // 0x1009cc: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x1009ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1009d0: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x1009d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
    // 0x1009d4: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x1009d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x1009d8: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x1009d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1009dc: 0x31cf0080  andi        $t7, $t6, 0x80
    ctx->pc = 0x1009dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)128);
label_1009e0:
    // 0x1009e0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1009E0u;
    {
        const bool branch_taken_0x1009e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1009E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1009E0u;
        // 0x1009e4: 0x31cf0020  andi        $t7, $t6, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1009e0) {
            ctx->pc = 0x1009FCu;
            goto label_1009fc;
        }
    }
    ctx->pc = 0x1009E8u;
    // 0x1009e8: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x1009e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x1009ec: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1009ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1009f0: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x1009f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x1009f4: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x1009f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1009f8: 0x31cf0020  andi        $t7, $t6, 0x20
    ctx->pc = 0x1009f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
label_1009fc:
    // 0x1009fc: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1009FCu;
    {
        const bool branch_taken_0x1009fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1009FCu;
        // 0x100a00: 0x31cf1000  andi        $t7, $t6, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1009fc) {
            ctx->pc = 0x100A18u;
            goto label_100a18;
        }
    }
    ctx->pc = 0x100A04u;
    // 0x100a04: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100a04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100a08: 0x35ef2000  ori         $t7, $t7, 0x2000
    ctx->pc = 0x100a08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8192);
    // 0x100a0c: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100a10: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100a10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100a14: 0x31cf1000  andi        $t7, $t6, 0x1000
    ctx->pc = 0x100a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4096);
label_100a18:
    // 0x100a18: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100A18u;
    {
        const bool branch_taken_0x100a18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A18u;
        // 0x100a1c: 0x31cf4000  andi        $t7, $t6, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100a18) {
            ctx->pc = 0x100A34u;
            goto label_100a34;
        }
    }
    ctx->pc = 0x100A20u;
    // 0x100a20: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100a24: 0x35ef0010  ori         $t7, $t7, 0x10
    ctx->pc = 0x100a24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16);
    // 0x100a28: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100a2c: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100a30: 0x31cf4000  andi        $t7, $t6, 0x4000
    ctx->pc = 0x100a30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16384);
label_100a34:
    // 0x100a34: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100A34u;
    {
        const bool branch_taken_0x100a34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A34u;
        // 0x100a38: 0x31cf8000  andi        $t7, $t6, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100a34) {
            ctx->pc = 0x100A50u;
            goto label_100a50;
        }
    }
    ctx->pc = 0x100A3Cu;
    // 0x100a3c: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100a40: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x100a40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
    // 0x100a44: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100a48: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100a48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100a4c: 0x31cf8000  andi        $t7, $t6, 0x8000
    ctx->pc = 0x100a4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
label_100a50:
    // 0x100a50: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100A50u;
    {
        const bool branch_taken_0x100a50 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A50u;
        // 0x100a54: 0x31cf2000  andi        $t7, $t6, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100a50) {
            ctx->pc = 0x100A6Cu;
            goto label_100a6c;
        }
    }
    ctx->pc = 0x100A58u;
    // 0x100a58: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100a5c: 0x35ef0080  ori         $t7, $t7, 0x80
    ctx->pc = 0x100a5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)128);
    // 0x100a60: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100a64: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100a64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100a68: 0x31cf2000  andi        $t7, $t6, 0x2000
    ctx->pc = 0x100a68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
label_100a6c:
    // 0x100a6c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100A6Cu;
    {
        const bool branch_taken_0x100a6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A6Cu;
        // 0x100a70: 0x31cf0400  andi        $t7, $t6, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100a6c) {
            ctx->pc = 0x100A88u;
            goto label_100a88;
        }
    }
    ctx->pc = 0x100A74u;
    // 0x100a74: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100a74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100a78: 0x35ef0020  ori         $t7, $t7, 0x20
    ctx->pc = 0x100a78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32);
    // 0x100a7c: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100a80: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100a80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100a84: 0x31cf0400  andi        $t7, $t6, 0x400
    ctx->pc = 0x100a84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1024);
label_100a88:
    // 0x100a88: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100A88u;
    {
        const bool branch_taken_0x100a88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100A88u;
        // 0x100a8c: 0x31cf0100  andi        $t7, $t6, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100a88) {
            ctx->pc = 0x100AA4u;
            goto label_100aa4;
        }
    }
    ctx->pc = 0x100A90u;
    // 0x100a90: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100a90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100a94: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x100a94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x100a98: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100a9c: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100aa0: 0x31cf0100  andi        $t7, $t6, 0x100
    ctx->pc = 0x100aa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)256);
label_100aa4:
    // 0x100aa4: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100AA4u;
    {
        const bool branch_taken_0x100aa4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100AA4u;
        // 0x100aa8: 0x31cf0002  andi        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100aa4) {
            ctx->pc = 0x100AC0u;
            goto label_100ac0;
        }
    }
    ctx->pc = 0x100AACu;
    // 0x100aac: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100aacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100ab0: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x100ab0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x100ab4: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100ab8: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100ab8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100abc: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x100abcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
label_100ac0:
    // 0x100ac0: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100AC0u;
    {
        const bool branch_taken_0x100ac0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100AC0u;
        // 0x100ac4: 0x31cf0800  andi        $t7, $t6, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100ac0) {
            ctx->pc = 0x100ADCu;
            goto label_100adc;
        }
    }
    ctx->pc = 0x100AC8u;
    // 0x100ac8: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100acc: 0x35ef0200  ori         $t7, $t7, 0x200
    ctx->pc = 0x100accu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)512);
    // 0x100ad0: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100ad4: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100ad4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100ad8: 0x31cf0800  andi        $t7, $t6, 0x800
    ctx->pc = 0x100ad8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2048);
label_100adc:
    // 0x100adc: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x100ADCu;
    {
        const bool branch_taken_0x100adc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100ADCu;
        // 0x100ae0: 0x31cf0200  andi        $t7, $t6, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100adc) {
            ctx->pc = 0x100AF8u;
            goto label_100af8;
        }
    }
    ctx->pc = 0x100AE4u;
    // 0x100ae4: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100ae8: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x100ae8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x100aec: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100aecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100af0: 0x8c4e0010  lw          $t6, 0x10($v0)
    ctx->pc = 0x100af0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x100af4: 0x31cf0200  andi        $t7, $t6, 0x200
    ctx->pc = 0x100af4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)512);
label_100af8:
    // 0x100af8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x100AF8u;
    {
        const bool branch_taken_0x100af8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x100af8) {
            ctx->pc = 0x100B0Cu;
            goto label_100b0c;
        }
    }
    ctx->pc = 0x100B00u;
    // 0x100b00: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100b00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100b04: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x100b04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x100b08: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
label_100b0c:
    // 0x100b0c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100B0Cu;
    SET_GPR_U32(ctx, 31, 0x100B14u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100B0Cu, 0x100B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100B14u;
label_100b14:
    // 0x100b14: 0xc041108  jal         func_104420
    ctx->pc = 0x100B14u;
    SET_GPR_U32(ctx, 31, 0x100B1Cu);
    ctx->pc = 0x100B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100B14u;
    // 0x100b18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104420u, 0x100B14u, 0x100B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100B1Cu;
label_100b1c:
    // 0x100b1c: 0x8e0f0090  lw          $t7, 0x90($s0)
    ctx->pc = 0x100b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x100b20: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x100b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100b24: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x100b24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x100b28: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x100b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x100b2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100b2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100b30: 0x80595b2  j           func_1656C8
    ctx->pc = 0x100B30u;
    ctx->pc = 0x100B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100B30u;
    // 0x100b34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1656C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1656C8u, 0x100B30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x100B38u;
label_100b38:
    // 0x100b38: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x100B38u;
    {
        const bool branch_taken_0x100b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100B38u;
        // 0x100b3c: 0x8f8d8018  lw          $t5, -0x7FE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100b38) {
            ctx->pc = 0x100954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100954;
        }
    }
    ctx->pc = 0x100B40u;
label_100b40:
    // 0x100b40: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x100B40u;
    {
        const bool branch_taken_0x100b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100B40u;
        // 0x100b44: 0xa3808030  sb          $zero, -0x7FD0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294934576), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100b40) {
            ctx->pc = 0x100B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100b38;
        }
    }
    ctx->pc = 0x100B48u;
}
