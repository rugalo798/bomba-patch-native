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

// Function: sub_00247950
// Address: 0x247950 - 0x247e60
void sub_00247950_0x247950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247950_0x247950");
#endif

    switch (ctx->pc) {
        case 0x247968u: goto label_247968;
        case 0x247a10u: goto label_247a10;
        case 0x247a24u: goto label_247a24;
        case 0x247a3cu: goto label_247a3c;
        case 0x247a5cu: goto label_247a5c;
        case 0x247a6cu: goto label_247a6c;
        case 0x247aa8u: goto label_247aa8;
        case 0x247b04u: goto label_247b04;
        case 0x247b14u: goto label_247b14;
        case 0x247b4cu: goto label_247b4c;
        case 0x247b54u: goto label_247b54;
        case 0x247b5cu: goto label_247b5c;
        case 0x247bacu: goto label_247bac;
        case 0x247bc0u: goto label_247bc0;
        case 0x247bc8u: goto label_247bc8;
        case 0x247c04u: goto label_247c04;
        case 0x247c3cu: goto label_247c3c;
        case 0x247c70u: goto label_247c70;
        case 0x247ca4u: goto label_247ca4;
        case 0x247cacu: goto label_247cac;
        case 0x247cccu: goto label_247ccc;
        case 0x247cd4u: goto label_247cd4;
        case 0x247d00u: goto label_247d00;
        case 0x247d68u: goto label_247d68;
        case 0x247d84u: goto label_247d84;
        case 0x247d94u: goto label_247d94;
        case 0x247da8u: goto label_247da8;
        case 0x247dd0u: goto label_247dd0;
        case 0x247df0u: goto label_247df0;
        case 0x247df8u: goto label_247df8;
        case 0x247e00u: goto label_247e00;
        case 0x247e28u: goto label_247e28;
        case 0x247e48u: goto label_247e48;
        default: break;
    }

    ctx->pc = 0x247950u;

    // 0x247950: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x247954: 0xaf809e80  sw          $zero, -0x6180($gp)
    ctx->pc = 0x247954u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942336), GPR_U32(ctx, 0));
    // 0x247958: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x247958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24795c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24795cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x247960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x247964: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x247964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_247968:
    // 0x247968: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x247968u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x24796c: 0x240300d4  addiu       $v1, $zero, 0xD4
    ctx->pc = 0x24796cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247970: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x247970u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x247974: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x247974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247978: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24797c: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x24797cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x247980: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x247980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247984: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x247984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x247988: 0x106000f7  beqz        $v1, . + 4 + (0xF7 << 2)
    ctx->pc = 0x247988u;
    {
        const bool branch_taken_0x247988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x247988) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247990u;
    // 0x247990: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x247990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x247994: 0x10e000f4  beqz        $a3, . + 4 + (0xF4 << 2)
    ctx->pc = 0x247994u;
    {
        const bool branch_taken_0x247994 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x247998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247994u;
        // 0x247998: 0x26030008  addiu       $v1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247994) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x24799Cu;
    // 0x24799c: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x24799cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2479a0: 0x50e400c0  beql        $a3, $a0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x2479A0u;
    {
        const bool branch_taken_0x2479a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2479a0) {
            ctx->pc = 0x2479A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2479A0u;
            // 0x2479a4: 0x8e040098  lw          $a0, 0x98($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247CA4u;
            goto label_247ca4;
        }
    }
    ctx->pc = 0x2479A8u;
    // 0x2479a8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2479a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2479ac: 0x10e40084  beq         $a3, $a0, . + 4 + (0x84 << 2)
    ctx->pc = 0x2479ACu;
    {
        const bool branch_taken_0x2479ac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2479ac) {
            ctx->pc = 0x247BC0u;
            goto label_247bc0;
        }
    }
    ctx->pc = 0x2479B4u;
    // 0x2479b4: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x2479b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2479b8: 0x50e4007c  beql        $a3, $a0, . + 4 + (0x7C << 2)
    ctx->pc = 0x2479B8u;
    {
        const bool branch_taken_0x2479b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2479b8) {
            ctx->pc = 0x2479BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2479B8u;
            // 0x2479bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247BACu;
            goto label_247bac;
        }
    }
    ctx->pc = 0x2479C0u;
    // 0x2479c0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x2479c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2479c4: 0x10e40061  beq         $a3, $a0, . + 4 + (0x61 << 2)
    ctx->pc = 0x2479C4u;
    {
        const bool branch_taken_0x2479c4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2479c4) {
            ctx->pc = 0x247B4Cu;
            goto label_247b4c;
        }
    }
    ctx->pc = 0x2479CCu;
    // 0x2479cc: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x2479ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2479d0: 0x50e6004c  beql        $a3, $a2, . + 4 + (0x4C << 2)
    ctx->pc = 0x2479D0u;
    {
        const bool branch_taken_0x2479d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x2479d0) {
            ctx->pc = 0x2479D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2479D0u;
            // 0x2479d4: 0x8e030048  lw          $v1, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247B04u;
            goto label_247b04;
        }
    }
    ctx->pc = 0x2479D8u;
    // 0x2479d8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2479d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2479dc: 0x50e4001f  beql        $a3, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2479DCu;
    {
        const bool branch_taken_0x2479dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2479dc) {
            ctx->pc = 0x2479E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2479DCu;
            // 0x2479e0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247A5Cu;
            goto label_247a5c;
        }
    }
    ctx->pc = 0x2479E4u;
    // 0x2479e4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2479e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2479e8: 0x50e40014  beql        $a3, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2479E8u;
    {
        const bool branch_taken_0x2479e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x2479e8) {
            ctx->pc = 0x2479ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2479E8u;
            // 0x2479ec: 0x8e0400d0  lw          $a0, 0xD0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247A3Cu;
            goto label_247a3c;
        }
    }
    ctx->pc = 0x2479F0u;
    // 0x2479f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2479f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2479f4: 0x50e5000b  beql        $a3, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2479F4u;
    {
        const bool branch_taken_0x2479f4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x2479f4) {
            ctx->pc = 0x2479F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2479F4u;
            // 0x2479f8: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247A24u;
            goto label_247a24;
        }
    }
    ctx->pc = 0x2479FCu;
    // 0x2479fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2479fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247a00: 0x50e40003  beql        $a3, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x247A00u;
    {
        const bool branch_taken_0x247a00 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 4));
        if (branch_taken_0x247a00) {
            ctx->pc = 0x247A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247A00u;
            // 0x247a04: 0xae050038  sw          $a1, 0x38($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247A10u;
            goto label_247a10;
        }
    }
    ctx->pc = 0x247A08u;
    // 0x247a08: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x247A08u;
    {
        const bool branch_taken_0x247a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A08u;
        // 0x247a0c: 0x8f839e80  lw          $v1, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a08) {
            ctx->pc = 0x247D6Cu;
            goto label_247d6c;
        }
    }
    ctx->pc = 0x247A10u;
label_247a10:
    // 0x247a10: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x247a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x247a14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x247a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x247a18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x247a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x247a1c: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x247A1Cu;
    {
        const bool branch_taken_0x247a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A1Cu;
        // 0x247a20: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a1c) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247A24u;
label_247a24:
    // 0x247a24: 0x148000d0  bnez        $a0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x247A24u;
    {
        const bool branch_taken_0x247a24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x247a24) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247A2Cu;
    // 0x247a2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x247a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x247a30: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x247a30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x247a34: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x247A34u;
    {
        const bool branch_taken_0x247a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A34u;
        // 0x247a38: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a34) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247A3Cu;
label_247a3c:
    // 0x247a3c: 0x548000ca  bnel        $a0, $zero, . + 4 + (0xCA << 2)
    ctx->pc = 0x247A3Cu;
    {
        const bool branch_taken_0x247a3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x247a3c) {
            ctx->pc = 0x247A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247A3Cu;
            // 0x247a40: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247A44u;
    // 0x247a44: 0x8e0500cc  lw          $a1, 0xCC($s0)
    ctx->pc = 0x247a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 204)));
    // 0x247a48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x247a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247a4c: 0x54a400cd  bnel        $a1, $a0, . + 4 + (0xCD << 2)
    ctx->pc = 0x247A4Cu;
    {
        const bool branch_taken_0x247a4c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x247a4c) {
            ctx->pc = 0x247A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247A4Cu;
            // 0x247a50: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247D84u;
            goto label_247d84;
        }
    }
    ctx->pc = 0x247A54u;
    // 0x247a54: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x247A54u;
    {
        const bool branch_taken_0x247a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A54u;
        // 0x247a58: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a54) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247A5Cu;
label_247a5c:
    // 0x247a5c: 0x4a30003  bgezl       $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x247A5Cu;
    {
        const bool branch_taken_0x247a5c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x247a5c) {
            ctx->pc = 0x247A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247A5Cu;
            // 0x247a60: 0x52040  sll         $a0, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247A6Cu;
            goto label_247a6c;
        }
    }
    ctx->pc = 0x247A64u;
    // 0x247a64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x247A64u;
    {
        const bool branch_taken_0x247a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A64u;
        // 0x247a68: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247a64) {
            ctx->pc = 0x247A8Cu;
            goto label_247a8c;
        }
    }
    ctx->pc = 0x247A6Cu;
label_247a6c:
    // 0x247a6c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247a70: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x247a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x247a74: 0x24633df0  addiu       $v1, $v1, 0x3DF0
    ctx->pc = 0x247a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15856));
    // 0x247a78: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x247a78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x247a7c: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x247a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x247a80: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x247a80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x247a84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x247a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247a88: 0x8c630048  lw          $v1, 0x48($v1)
    ctx->pc = 0x247a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_247a8c:
    // 0x247a8c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x247a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x247a90: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x247a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x247a94: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x247a94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x247a98: 0x146000b3  bnez        $v1, . + 4 + (0xB3 << 2)
    ctx->pc = 0x247A98u;
    {
        const bool branch_taken_0x247a98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x247a98) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247AA0u;
    // 0x247aa0: 0xc05875e  jal         func_161D78
    ctx->pc = 0x247AA0u;
    SET_GPR_U32(ctx, 31, 0x247AA8u);
    ctx->pc = 0x247AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247AA0u;
    // 0x247aa4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161D78u, 0x247AA0u, 0x247AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247AA8u;
label_247aa8:
    // 0x247aa8: 0x8f889e80  lw          $t0, -0x6180($gp)
    ctx->pc = 0x247aa8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247aac: 0x240700d4  addiu       $a3, $zero, 0xD4
    ctx->pc = 0x247aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247ab0: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x247ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x247ab4: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x247ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x247ab8: 0x24c64ae0  addiu       $a2, $a2, 0x4AE0
    ctx->pc = 0x247ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19168));
    // 0x247abc: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x247abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x247ac0: 0x24a53df0  addiu       $a1, $a1, 0x3DF0
    ctx->pc = 0x247ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15856));
    // 0x247ac4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x247ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247ac8: 0x1073818  mult        $a3, $t0, $a3
    ctx->pc = 0x247ac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x247acc: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x247accu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x247ad0: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x247ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x247ad4: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x247ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x247ad8: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x247ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x247adc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x247adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x247ae0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x247ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x247ae4: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x247ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x247ae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x247ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x247aec: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x247aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x247af0: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x247af0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x247af4: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x247af4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x247af8: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x247af8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
    // 0x247afc: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x247AFCu;
    {
        const bool branch_taken_0x247afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247AFCu;
        // 0x247b00: 0xac600048  sw          $zero, 0x48($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247afc) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247B04u;
label_247b04:
    // 0x247b04: 0x14600098  bnez        $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x247B04u;
    {
        const bool branch_taken_0x247b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x247b04) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247B0Cu;
    // 0x247b0c: 0xc091d4c  jal         func_247530
    ctx->pc = 0x247B0Cu;
    SET_GPR_U32(ctx, 31, 0x247B14u);
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x247B0Cu, 0x247B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B14u;
label_247b14:
    // 0x247b14: 0x14400094  bnez        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x247B14u;
    {
        const bool branch_taken_0x247b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x247b14) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247B1Cu;
    // 0x247b1c: 0x8f869e80  lw          $a2, -0x6180($gp)
    ctx->pc = 0x247b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247b20: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x247b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247b24: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x247b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x247b28: 0x8f839e68  lw          $v1, -0x6198($gp)
    ctx->pc = 0x247b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
    // 0x247b2c: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x247b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
    // 0x247b30: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x247b30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x247b34: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x247b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x247b38: 0xac8300bc  sw          $v1, 0xBC($a0)
    ctx->pc = 0x247b38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 3));
    // 0x247b3c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x247b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247b40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247b44: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x247B44u;
    {
        const bool branch_taken_0x247b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B44u;
        // 0x247b48: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247b44) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247B4Cu;
label_247b4c:
    // 0x247b4c: 0xc091d4c  jal         func_247530
    ctx->pc = 0x247B4Cu;
    SET_GPR_U32(ctx, 31, 0x247B54u);
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x247B4Cu, 0x247B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247B54u;
label_247b54:
    // 0x247b54: 0x50400094  beql        $v0, $zero, . + 4 + (0x94 << 2)
    ctx->pc = 0x247B54u;
    {
        const bool branch_taken_0x247b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247b54) {
            ctx->pc = 0x247B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247B54u;
            // 0x247b58: 0x8f859e80  lw          $a1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247DA8u;
            goto label_247da8;
        }
    }
    ctx->pc = 0x247B5Cu;
label_247b5c:
    // 0x247b5c: 0x8f859e80  lw          $a1, -0x6180($gp)
    ctx->pc = 0x247b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247b60: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x247b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247b64: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247b68: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x247b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x247b6c: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x247b6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247b70: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x247b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247b74: 0x8ce400b4  lw          $a0, 0xB4($a3)
    ctx->pc = 0x247b74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 180)));
    // 0x247b78: 0x24e600a8  addiu       $a2, $a3, 0xA8
    ctx->pc = 0x247b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 168));
    // 0x247b7c: 0x8ce300a8  lw          $v1, 0xA8($a3)
    ctx->pc = 0x247b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 168)));
    // 0x247b80: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x247b80u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x247b84: 0x14200078  bnez        $at, . + 4 + (0x78 << 2)
    ctx->pc = 0x247B84u;
    {
        const bool branch_taken_0x247b84 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x247B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B84u;
        // 0x247b88: 0x24e500b4  addiu       $a1, $a3, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247b84) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247B8Cu;
    // 0x247b8c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x247b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x247b90: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x247b90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x247b94: 0xace000c4  sw          $zero, 0xC4($a3)
    ctx->pc = 0x247b94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 196), GPR_U32(ctx, 0));
    // 0x247b98: 0xace000bc  sw          $zero, 0xBC($a3)
    ctx->pc = 0x247b98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 188), GPR_U32(ctx, 0));
    // 0x247b9c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x247b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x247ba0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247ba4: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x247BA4u;
    {
        const bool branch_taken_0x247ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247BA4u;
        // 0x247ba8: 0xace30008  sw          $v1, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247ba4) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247BACu;
label_247bac:
    // 0x247bac: 0xae040038  sw          $a0, 0x38($s0)
    ctx->pc = 0x247bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 4));
    // 0x247bb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x247bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x247bb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x247bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x247bb8: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x247BB8u;
    {
        const bool branch_taken_0x247bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247BB8u;
        // 0x247bbc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247bb8) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247BC0u;
label_247bc0:
    // 0x247bc0: 0xc091d4c  jal         func_247530
    ctx->pc = 0x247BC0u;
    SET_GPR_U32(ctx, 31, 0x247BC8u);
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x247BC0u, 0x247BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247BC8u;
label_247bc8:
    // 0x247bc8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x247bc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x247bcc: 0x10460066  beq         $v0, $a2, . + 4 + (0x66 << 2)
    ctx->pc = 0x247BCCu;
    {
        const bool branch_taken_0x247bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x247bcc) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247BD4u;
    // 0x247bd4: 0x8f859e80  lw          $a1, -0x6180($gp)
    ctx->pc = 0x247bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247bd8: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x247bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247bdc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247be0: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x247be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x247be4: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x247be4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247be8: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x247be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247bec: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x247becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x247bf0: 0x1066005d  beq         $v1, $a2, . + 4 + (0x5D << 2)
    ctx->pc = 0x247BF0u;
    {
        const bool branch_taken_0x247bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x247bf0) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247BF8u;
    // 0x247bf8: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x247bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x247bfc: 0xc091338  jal         func_244CE0
    ctx->pc = 0x247BFCu;
    SET_GPR_U32(ctx, 31, 0x247C04u);
    ctx->pc = 0x247C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247BFCu;
    // 0x247c00: 0x2630000c  addiu       $s0, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244CE0u, 0x247BFCu, 0x247C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C04u;
label_247c04:
    // 0x247c04: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x247c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x247c08: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x247c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x247c0c: 0x28630003  slti        $v1, $v1, 0x3
    ctx->pc = 0x247c0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x247c10: 0x14600055  bnez        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x247C10u;
    {
        const bool branch_taken_0x247c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x247c10) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247C18u;
    // 0x247c18: 0x8f859e80  lw          $a1, -0x6180($gp)
    ctx->pc = 0x247c18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247c1c: 0x240300d4  addiu       $v1, $zero, 0xD4
    ctx->pc = 0x247c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247c20: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247c24: 0x8e240098  lw          $a0, 0x98($s1)
    ctx->pc = 0x247c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x247c28: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x247c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x247c2c: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x247c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247c30: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x247c30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x247c34: 0xc091390  jal         func_244E40
    ctx->pc = 0x247C34u;
    SET_GPR_U32(ctx, 31, 0x247C3Cu);
    ctx->pc = 0x247C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247C34u;
    // 0x247c38: 0x2630009c  addiu       $s0, $s1, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244E40u, 0x247C34u, 0x247C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247C3Cu;
label_247c3c:
    // 0x247c3c: 0x8e2300b4  lw          $v1, 0xB4($s1)
    ctx->pc = 0x247c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x247c40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x247c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247c44: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x247c44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x247c48: 0xae2300a0  sw          $v1, 0xA0($s1)
    ctx->pc = 0x247c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 3));
    // 0x247c4c: 0x8e2400ac  lw          $a0, 0xAC($s1)
    ctx->pc = 0x247c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x247c50: 0x4820069  bltzl       $a0, . + 4 + (0x69 << 2)
    ctx->pc = 0x247C50u;
    {
        const bool branch_taken_0x247c50 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x247c50) {
            ctx->pc = 0x247C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247C50u;
            // 0x247c54: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247DF8u;
            goto label_247df8;
        }
    }
    ctx->pc = 0x247C58u;
    // 0x247c58: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x247c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x247c5c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x247c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247c60: 0x2463f2b8  addiu       $v1, $v1, -0xD48
    ctx->pc = 0x247c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963896));
    // 0x247c64: 0x4620062  bltzl       $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x247C64u;
    {
        const bool branch_taken_0x247c64 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x247c64) {
            ctx->pc = 0x247C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247C64u;
            // 0x247c68: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247DF0u;
            goto label_247df0;
        }
    }
    ctx->pc = 0x247C6Cu;
    // 0x247c6c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x247c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_247c70:
    // 0x247c70: 0x8f869e80  lw          $a2, -0x6180($gp)
    ctx->pc = 0x247c70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247c74: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x247c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247c78: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x247c78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x247c7c: 0x8f839e68  lw          $v1, -0x6198($gp)
    ctx->pc = 0x247c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
    // 0x247c80: 0x24844ae0  addiu       $a0, $a0, 0x4AE0
    ctx->pc = 0x247c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19168));
    // 0x247c84: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x247c84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x247c88: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x247c88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x247c8c: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x247c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 0));
    // 0x247c90: 0xac8300b8  sw          $v1, 0xB8($a0)
    ctx->pc = 0x247c90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 3));
    // 0x247c94: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x247c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x247c98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247c9c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x247C9Cu;
    {
        const bool branch_taken_0x247c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247C9Cu;
        // 0x247ca0: 0xac830008  sw          $v1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247c9c) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247CA4u;
label_247ca4:
    // 0x247ca4: 0xc091c70  jal         func_2471C0
    ctx->pc = 0x247CA4u;
    SET_GPR_U32(ctx, 31, 0x247CACu);
    ctx->pc = 0x2471C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471C0u, 0x247CA4u, 0x247CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CACu;
label_247cac:
    // 0x247cac: 0x8f859e80  lw          $a1, -0x6180($gp)
    ctx->pc = 0x247cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247cb0: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x247cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247cb4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247cb8: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x247cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x247cbc: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x247cbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247cc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x247cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247cc4: 0xc091d4c  jal         func_247530
    ctx->pc = 0x247CC4u;
    SET_GPR_U32(ctx, 31, 0x247CCCu);
    ctx->pc = 0x247CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CC4u;
    // 0x247cc8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247530u, 0x247CC4u, 0x247CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CCCu;
label_247ccc:
    // 0x247ccc: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x247CCCu;
    {
        const bool branch_taken_0x247ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x247ccc) {
            ctx->pc = 0x247CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x247CCCu;
            // 0x247cd0: 0x8f859e80  lw          $a1, -0x6180($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x247E00u;
            goto label_247e00;
        }
    }
    ctx->pc = 0x247CD4u;
label_247cd4:
    // 0x247cd4: 0x8f859e80  lw          $a1, -0x6180($gp)
    ctx->pc = 0x247cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247cd8: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x247cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247cdc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x247cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x247ce0: 0x24634ae0  addiu       $v1, $v1, 0x4AE0
    ctx->pc = 0x247ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19168));
    // 0x247ce4: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x247ce4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247ce8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x247ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x247cec: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x247cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x247cf0: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x247CF0u;
    {
        const bool branch_taken_0x247cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x247cf0) {
            ctx->pc = 0x247D68u;
            goto label_247d68;
        }
    }
    ctx->pc = 0x247CF8u;
    // 0x247cf8: 0xc091248  jal         func_244920
    ctx->pc = 0x247CF8u;
    SET_GPR_U32(ctx, 31, 0x247D00u);
    ctx->pc = 0x247CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CF8u;
    // 0x247cfc: 0x8c840098  lw          $a0, 0x98($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244920u, 0x247CF8u, 0x247D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D00u;
label_247d00:
    // 0x247d00: 0x8f879e80  lw          $a3, -0x6180($gp)
    ctx->pc = 0x247d00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    // 0x247d04: 0x240600d4  addiu       $a2, $zero, 0xD4
    ctx->pc = 0x247d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247d08: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x247d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x247d0c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x247d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x247d10: 0x24a54ae0  addiu       $a1, $a1, 0x4AE0
    ctx->pc = 0x247d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19168));
    // 0x247d14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x247d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x247d18: 0x24848790  addiu       $a0, $a0, -0x7870
    ctx->pc = 0x247d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936464));
    // 0x247d1c: 0xe63018  mult        $a2, $a3, $a2
    ctx->pc = 0x247d1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x247d20: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x247d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x247d24: 0x8cc50098  lw          $a1, 0x98($a2)
    ctx->pc = 0x247d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 152)));
    // 0x247d28: 0xacc0009c  sw          $zero, 0x9C($a2)
    ctx->pc = 0x247d28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 156), GPR_U32(ctx, 0));
    // 0x247d2c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x247d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x247d30: 0xacc000a0  sw          $zero, 0xA0($a2)
    ctx->pc = 0x247d30u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 160), GPR_U32(ctx, 0));
    // 0x247d34: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x247d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x247d38: 0xacc000a4  sw          $zero, 0xA4($a2)
    ctx->pc = 0x247d38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 164), GPR_U32(ctx, 0));
    // 0x247d3c: 0xacc000a8  sw          $zero, 0xA8($a2)
    ctx->pc = 0x247d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 168), GPR_U32(ctx, 0));
    // 0x247d40: 0xacc000ac  sw          $zero, 0xAC($a2)
    ctx->pc = 0x247d40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 172), GPR_U32(ctx, 0));
    // 0x247d44: 0xacc000b0  sw          $zero, 0xB0($a2)
    ctx->pc = 0x247d44u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 176), GPR_U32(ctx, 0));
    // 0x247d48: 0xacc000b4  sw          $zero, 0xB4($a2)
    ctx->pc = 0x247d48u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 180), GPR_U32(ctx, 0));
    // 0x247d4c: 0xacc000b8  sw          $zero, 0xB8($a2)
    ctx->pc = 0x247d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 184), GPR_U32(ctx, 0));
    // 0x247d50: 0xacc000bc  sw          $zero, 0xBC($a2)
    ctx->pc = 0x247d50u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 188), GPR_U32(ctx, 0));
    // 0x247d54: 0xacc000c0  sw          $zero, 0xC0($a2)
    ctx->pc = 0x247d54u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 192), GPR_U32(ctx, 0));
    // 0x247d58: 0xacc30098  sw          $v1, 0x98($a2)
    ctx->pc = 0x247d58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 152), GPR_U32(ctx, 3));
    // 0x247d5c: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x247d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x247d60: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x247d60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x247d64: 0xacc30044  sw          $v1, 0x44($a2)
    ctx->pc = 0x247d64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 68), GPR_U32(ctx, 3));
label_247d68:
    // 0x247d68: 0x8f839e80  lw          $v1, -0x6180($gp)
    ctx->pc = 0x247d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
label_247d6c:
    // 0x247d6c: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x247d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247d70: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x247d70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x247d74: 0x1460fefc  bnez        $v1, . + 4 + (-0x104 << 2)
    ctx->pc = 0x247D74u;
    {
        const bool branch_taken_0x247d74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x247D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D74u;
        // 0x247d78: 0xaf849e80  sw          $a0, -0x6180($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942336), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d74) {
            ctx->pc = 0x247968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247968;
        }
    }
    ctx->pc = 0x247D7Cu;
    // 0x247d7c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x247D7Cu;
    {
        const bool branch_taken_0x247d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D7Cu;
        // 0x247d80: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d7c) {
            ctx->pc = 0x247E48u;
            goto label_247e48;
        }
    }
    ctx->pc = 0x247D84u;
label_247d84:
    // 0x247d84: 0x8e050054  lw          $a1, 0x54($s0)
    ctx->pc = 0x247d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x247d88: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x247d88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x247d8c: 0xc092354  jal         func_248D50
    ctx->pc = 0x247D8Cu;
    SET_GPR_U32(ctx, 31, 0x247D94u);
    ctx->pc = 0x247D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247D8Cu;
    // 0x247d90: 0x26070058  addiu       $a3, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248D50u, 0x247D8Cu, 0x247D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247D94u;
label_247d94:
    // 0x247d94: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x247d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x247d98: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x247d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x247d9c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x247d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x247da0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x247DA0u;
    {
        const bool branch_taken_0x247da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DA0u;
        // 0x247da4: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247da0) {
            ctx->pc = 0x247D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247d68;
        }
    }
    ctx->pc = 0x247DA8u;
label_247da8:
    // 0x247da8: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x247da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247dac: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247db0: 0x8f839e68  lw          $v1, -0x6198($gp)
    ctx->pc = 0x247db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
    // 0x247db4: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x247db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x247db8: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x247db8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247dbc: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x247dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x247dc0: 0x8e0200bc  lw          $v0, 0xBC($s0)
    ctx->pc = 0x247dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x247dc4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x247dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247dc8: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x247DC8u;
    SET_GPR_U32(ctx, 31, 0x247DD0u);
    ctx->pc = 0x247DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247DC8u;
    // 0x247dcc: 0xae0200c4  sw          $v0, 0xC4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x247DC8u, 0x247DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247DD0u;
label_247dd0:
    // 0x247dd0: 0x24035dc0  addiu       $v1, $zero, 0x5DC0
    ctx->pc = 0x247dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    // 0x247dd4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x247dd4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x247dd8: 0x8e0300c4  lw          $v1, 0xC4($s0)
    ctx->pc = 0x247dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x247ddc: 0x0  nop
    ctx->pc = 0x247ddcu;
    // NOP
    // 0x247de0: 0x2012  mflo        $a0
    ctx->pc = 0x247de0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x247de4: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x247de4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247de8: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x247DE8u;
    {
        const bool branch_taken_0x247de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DE8u;
        // 0x247dec: 0xae0300a8  sw          $v1, 0xA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247de8) {
            ctx->pc = 0x247B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247b5c;
        }
    }
    ctx->pc = 0x247DF0u;
label_247df0:
    // 0x247df0: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x247DF0u;
    {
        const bool branch_taken_0x247df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DF0u;
        // 0x247df4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247df0) {
            ctx->pc = 0x247C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247c70;
        }
    }
    ctx->pc = 0x247DF8u;
label_247df8:
    // 0x247df8: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x247DF8u;
    {
        const bool branch_taken_0x247df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DF8u;
        // 0x247dfc: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247df8) {
            ctx->pc = 0x247C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247c70;
        }
    }
    ctx->pc = 0x247E00u;
label_247e00:
    // 0x247e00: 0x240400d4  addiu       $a0, $zero, 0xD4
    ctx->pc = 0x247e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x247e04: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x247e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x247e08: 0x8f839e68  lw          $v1, -0x6198($gp)
    ctx->pc = 0x247e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942312)));
    // 0x247e0c: 0x24424ae0  addiu       $v0, $v0, 0x4AE0
    ctx->pc = 0x247e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19168));
    // 0x247e10: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x247e10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x247e14: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x247e14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x247e18: 0x8e0200b8  lw          $v0, 0xB8($s0)
    ctx->pc = 0x247e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x247e1c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x247e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247e20: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x247E20u;
    SET_GPR_U32(ctx, 31, 0x247E28u);
    ctx->pc = 0x247E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247E20u;
    // 0x247e24: 0xae0200c0  sw          $v0, 0xC0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x247E20u, 0x247E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247E28u;
label_247e28:
    // 0x247e28: 0x24035dc0  addiu       $v1, $zero, 0x5DC0
    ctx->pc = 0x247e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    // 0x247e2c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x247e2cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x247e30: 0x8e0300c0  lw          $v1, 0xC0($s0)
    ctx->pc = 0x247e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x247e34: 0x0  nop
    ctx->pc = 0x247e34u;
    // NOP
    // 0x247e38: 0x2012  mflo        $a0
    ctx->pc = 0x247e38u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x247e3c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x247e3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x247e40: 0x1000ffa4  b           . + 4 + (-0x5C << 2)
    ctx->pc = 0x247E40u;
    {
        const bool branch_taken_0x247e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E40u;
        // 0x247e44: 0xae0300a4  sw          $v1, 0xA4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247e40) {
            ctx->pc = 0x247CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_247cd4;
        }
    }
    ctx->pc = 0x247E48u;
label_247e48:
    // 0x247e48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x247e48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247e4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x247e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247e50: 0x3e00008  jr          $ra
    ctx->pc = 0x247E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247E50u;
        // 0x247e54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247E58u;
    // 0x247e58: 0x0  nop
    ctx->pc = 0x247e58u;
    // NOP
    // 0x247e5c: 0x0  nop
    ctx->pc = 0x247e5cu;
    // NOP
    ctx->pc = 0x247e60u;
}
