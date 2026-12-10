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

// Function: sub_00227970
// Address: 0x227970 - 0x227d80
void sub_00227970_0x227970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227970_0x227970");
#endif

    switch (ctx->pc) {
        case 0x22799cu: goto label_22799c;
        case 0x227aa8u: goto label_227aa8;
        case 0x227ab0u: goto label_227ab0;
        case 0x227ab8u: goto label_227ab8;
        case 0x227accu: goto label_227acc;
        case 0x227ae4u: goto label_227ae4;
        case 0x227af8u: goto label_227af8;
        case 0x227b04u: goto label_227b04;
        case 0x227b10u: goto label_227b10;
        case 0x227b1cu: goto label_227b1c;
        case 0x227b5cu: goto label_227b5c;
        case 0x227b68u: goto label_227b68;
        case 0x227b80u: goto label_227b80;
        case 0x227b90u: goto label_227b90;
        case 0x227ba0u: goto label_227ba0;
        case 0x227bbcu: goto label_227bbc;
        case 0x227bc4u: goto label_227bc4;
        case 0x227bccu: goto label_227bcc;
        case 0x227bd4u: goto label_227bd4;
        case 0x227bdcu: goto label_227bdc;
        case 0x227be8u: goto label_227be8;
        case 0x227c04u: goto label_227c04;
        case 0x227c0cu: goto label_227c0c;
        case 0x227c20u: goto label_227c20;
        case 0x227c28u: goto label_227c28;
        case 0x227c58u: goto label_227c58;
        case 0x227ca0u: goto label_227ca0;
        case 0x227d3cu: goto label_227d3c;
        case 0x227d44u: goto label_227d44;
        case 0x227d4cu: goto label_227d4c;
        case 0x227d54u: goto label_227d54;
        default: break;
    }

    ctx->pc = 0x227970u;

    // 0x227970: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x227970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x227974: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x227974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x227978: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x227978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22797c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x227980: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x227980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x227984: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x227984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x227988: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x227988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22798c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x227990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x227990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x227994: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227994u;
    SET_GPR_U32(ctx, 31, 0x22799Cu);
    ctx->pc = 0x227998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227994u;
    // 0x227998: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227994u, 0x22799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22799Cu;
label_22799c:
    // 0x22799c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22799cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2279a0: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x2279a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x2279a4: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x2279A4u;
    {
        const bool branch_taken_0x2279a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279a4) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x2279ACu;
    // 0x2279ac: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2279acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2279b0: 0x1062003f  beq         $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2279B0u;
    {
        const bool branch_taken_0x2279b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279b0) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x2279B8u;
    // 0x2279b8: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x2279b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2279bc: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x2279BCu;
    {
        const bool branch_taken_0x2279bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279bc) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x2279C4u;
    // 0x2279c4: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x2279c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2279c8: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2279C8u;
    {
        const bool branch_taken_0x2279c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279c8) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x2279D0u;
    // 0x2279d0: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x2279d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2279d4: 0x10620036  beq         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2279D4u;
    {
        const bool branch_taken_0x2279d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279d4) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x2279DCu;
    // 0x2279dc: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2279dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2279e0: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2279E0u;
    {
        const bool branch_taken_0x2279e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279e0) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x2279E8u;
    // 0x2279e8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2279e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2279ec: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2279ECu;
    {
        const bool branch_taken_0x2279ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279ec) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x2279F4u;
    // 0x2279f4: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2279f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2279f8: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2279F8u;
    {
        const bool branch_taken_0x2279f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2279f8) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A00u;
    // 0x227a00: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x227a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x227a04: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x227A04u;
    {
        const bool branch_taken_0x227a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a04) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A0Cu;
    // 0x227a0c: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x227a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x227a10: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x227A10u;
    {
        const bool branch_taken_0x227a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a10) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A18u;
    // 0x227a18: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x227a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x227a1c: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x227A1Cu;
    {
        const bool branch_taken_0x227a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a1c) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A24u;
    // 0x227a24: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x227a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x227a28: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x227A28u;
    {
        const bool branch_taken_0x227a28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a28) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A30u;
    // 0x227a30: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x227a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x227a34: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x227A34u;
    {
        const bool branch_taken_0x227a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a34) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A3Cu;
    // 0x227a3c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x227a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x227a40: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x227A40u;
    {
        const bool branch_taken_0x227a40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a40) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A48u;
    // 0x227a48: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x227a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x227a4c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x227A4Cu;
    {
        const bool branch_taken_0x227a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a4c) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A54u;
    // 0x227a54: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x227a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x227a58: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x227A58u;
    {
        const bool branch_taken_0x227a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a58) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A60u;
    // 0x227a60: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x227a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x227a64: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x227A64u;
    {
        const bool branch_taken_0x227a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a64) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A6Cu;
    // 0x227a6c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x227a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x227a70: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x227A70u;
    {
        const bool branch_taken_0x227a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a70) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A78u;
    // 0x227a78: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x227a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x227a7c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x227A7Cu;
    {
        const bool branch_taken_0x227a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a7c) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A84u;
    // 0x227a84: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x227a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x227a88: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x227A88u;
    {
        const bool branch_taken_0x227a88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a88) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A90u;
    // 0x227a90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x227a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x227a94: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227A94u;
    {
        const bool branch_taken_0x227a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227a94) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227A9Cu;
    // 0x227a9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227aa0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227AA0u;
    {
        const bool branch_taken_0x227aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227aa0) {
            ctx->pc = 0x227AB0u;
            goto label_227ab0;
        }
    }
    ctx->pc = 0x227AA8u;
label_227aa8:
    // 0x227aa8: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x227AA8u;
    {
        const bool branch_taken_0x227aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AA8u;
        // 0x227aac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227aa8) {
            ctx->pc = 0x227C58u;
            goto label_227c58;
        }
    }
    ctx->pc = 0x227AB0u;
label_227ab0:
    // 0x227ab0: 0xc088f80  jal         func_223E00
    ctx->pc = 0x227AB0u;
    SET_GPR_U32(ctx, 31, 0x227AB8u);
    ctx->pc = 0x223E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223E00u, 0x227AB0u, 0x227AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227AB8u;
label_227ab8:
    // 0x227ab8: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x227AB8u;
    {
        const bool branch_taken_0x227ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x227ab8) {
            ctx->pc = 0x227BBCu;
            goto label_227bbc;
        }
    }
    ctx->pc = 0x227AC0u;
    // 0x227ac0: 0x90540001  lbu         $s4, 0x1($v0)
    ctx->pc = 0x227ac0u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x227ac4: 0xc088f58  jal         func_223D60
    ctx->pc = 0x227AC4u;
    SET_GPR_U32(ctx, 31, 0x227ACCu);
    ctx->pc = 0x227AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227AC4u;
    // 0x227ac8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223D60u, 0x227AC4u, 0x227ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227ACCu;
label_227acc:
    // 0x227acc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x227accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227ad0: 0x1240003c  beqz        $s2, . + 4 + (0x3C << 2)
    ctx->pc = 0x227AD0u;
    {
        const bool branch_taken_0x227ad0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x227ad0) {
            ctx->pc = 0x227BC4u;
            goto label_227bc4;
        }
    }
    ctx->pc = 0x227AD8u;
    // 0x227ad8: 0x92450003  lbu         $a1, 0x3($s2)
    ctx->pc = 0x227ad8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x227adc: 0xc088f08  jal         func_223C20
    ctx->pc = 0x227ADCu;
    SET_GPR_U32(ctx, 31, 0x227AE4u);
    ctx->pc = 0x227AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227ADCu;
    // 0x227ae0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x227ADCu, 0x227AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227AE4u;
label_227ae4:
    // 0x227ae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x227ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227ae8: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x227AE8u;
    {
        const bool branch_taken_0x227ae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x227ae8) {
            ctx->pc = 0x227BCCu;
            goto label_227bcc;
        }
    }
    ctx->pc = 0x227AF0u;
    // 0x227af0: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x227AF0u;
    SET_GPR_U32(ctx, 31, 0x227AF8u);
    ctx->pc = 0x227AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227AF0u;
    // 0x227af4: 0x92040005  lbu         $a0, 0x5($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x227AF0u, 0x227AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227AF8u;
label_227af8:
    // 0x227af8: 0x92040006  lbu         $a0, 0x6($s0)
    ctx->pc = 0x227af8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x227afc: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x227AFCu;
    SET_GPR_U32(ctx, 31, 0x227B04u);
    ctx->pc = 0x227B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227AFCu;
    // 0x227b00: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x227AFCu, 0x227B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B04u;
label_227b04:
    // 0x227b04: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x227b04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227b08: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x227B08u;
    SET_GPR_U32(ctx, 31, 0x227B10u);
    ctx->pc = 0x227B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B08u;
    // 0x227b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x227B08u, 0x227B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B10u;
label_227b10:
    // 0x227b10: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x227b10u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227b14: 0xc0875ac  jal         func_21D6B0
    ctx->pc = 0x227B14u;
    SET_GPR_U32(ctx, 31, 0x227B1Cu);
    ctx->pc = 0x227B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B14u;
    // 0x227b18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D6B0u, 0x227B14u, 0x227B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B1Cu;
label_227b1c:
    // 0x227b1c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x227b1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x227b20: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x227b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227b24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227b28: 0x1062004b  beq         $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x227B28u;
    {
        const bool branch_taken_0x227b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227b28) {
            ctx->pc = 0x227C58u;
            goto label_227c58;
        }
    }
    ctx->pc = 0x227B30u;
    // 0x227b30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x227b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x227b34: 0x1462ffdc  bne         $v1, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x227B34u;
    {
        const bool branch_taken_0x227b34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x227b34) {
            ctx->pc = 0x227AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227aa8;
        }
    }
    ctx->pc = 0x227B3Cu;
    // 0x227b3c: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x227b3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x227b40: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x227b40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x227b44: 0x1020ffd8  beqz        $at, . + 4 + (-0x28 << 2)
    ctx->pc = 0x227B44u;
    {
        const bool branch_taken_0x227b44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x227B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B44u;
        // 0x227b48: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227b44) {
            ctx->pc = 0x227AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227aa8;
        }
    }
    ctx->pc = 0x227B4Cu;
    // 0x227b4c: 0x327600ff  andi        $s6, $s3, 0xFF
    ctx->pc = 0x227b4cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x227b50: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x227b50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x227b54: 0x309700ff  andi        $s7, $a0, 0xFF
    ctx->pc = 0x227b54u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x227b58: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x227b58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_227b5c:
    // 0x227b5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x227b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b60: 0xc088f08  jal         func_223C20
    ctx->pc = 0x227B60u;
    SET_GPR_U32(ctx, 31, 0x227B68u);
    ctx->pc = 0x227B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B60u;
    // 0x227b64: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223C20u, 0x227B60u, 0x227B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B68u;
label_227b68:
    // 0x227b68: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x227b68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b6c: 0x12600032  beqz        $s3, . + 4 + (0x32 << 2)
    ctx->pc = 0x227B6Cu;
    {
        const bool branch_taken_0x227b6c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x227b6c) {
            ctx->pc = 0x227C38u;
            goto label_227c38;
        }
    }
    ctx->pc = 0x227B74u;
    // 0x227b74: 0x16c00017  bnez        $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x227B74u;
    {
        const bool branch_taken_0x227b74 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x227b74) {
            ctx->pc = 0x227BD4u;
            goto label_227bd4;
        }
    }
    ctx->pc = 0x227B7Cu;
    // 0x227b7c: 0x0  nop
    ctx->pc = 0x227b7cu;
    // NOP
label_227b80:
    // 0x227b80: 0x12e0002d  beqz        $s7, . + 4 + (0x2D << 2)
    ctx->pc = 0x227B80u;
    {
        const bool branch_taken_0x227b80 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x227b80) {
            ctx->pc = 0x227C38u;
            goto label_227c38;
        }
    }
    ctx->pc = 0x227B88u;
    // 0x227b88: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x227B88u;
    SET_GPR_U32(ctx, 31, 0x227B90u);
    ctx->pc = 0x227B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B88u;
    // 0x227b8c: 0x92640005  lbu         $a0, 0x5($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x227B88u, 0x227B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B90u;
label_227b90:
    // 0x227b90: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x227b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227b94: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x227B94u;
    {
        const bool branch_taken_0x227b94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x227b94) {
            ctx->pc = 0x227C20u;
            goto label_227c20;
        }
    }
    ctx->pc = 0x227B9Cu;
    // 0x227b9c: 0x0  nop
    ctx->pc = 0x227b9cu;
    // NOP
label_227ba0:
    // 0x227ba0: 0x92630016  lbu         $v1, 0x16($s3)
    ctx->pc = 0x227ba0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x227ba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227ba8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x227ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x227bac: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x227BACu;
    {
        const bool branch_taken_0x227bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x227bac) {
            ctx->pc = 0x227C38u;
            goto label_227c38;
        }
    }
    ctx->pc = 0x227BB4u;
    // 0x227bb4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x227BB4u;
    {
        const bool branch_taken_0x227bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BB4u;
        // 0x227bb8: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bb4) {
            ctx->pc = 0x227C5Cu;
            goto label_227c5c;
        }
    }
    ctx->pc = 0x227BBCu;
label_227bbc:
    // 0x227bbc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x227BBCu;
    {
        const bool branch_taken_0x227bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BBCu;
        // 0x227bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bbc) {
            ctx->pc = 0x227C58u;
            goto label_227c58;
        }
    }
    ctx->pc = 0x227BC4u;
label_227bc4:
    // 0x227bc4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x227BC4u;
    {
        const bool branch_taken_0x227bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BC4u;
        // 0x227bc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bc4) {
            ctx->pc = 0x227C58u;
            goto label_227c58;
        }
    }
    ctx->pc = 0x227BCCu;
label_227bcc:
    // 0x227bcc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x227BCCu;
    {
        const bool branch_taken_0x227bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BCCu;
        // 0x227bd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bcc) {
            ctx->pc = 0x227C58u;
            goto label_227c58;
        }
    }
    ctx->pc = 0x227BD4u;
label_227bd4:
    // 0x227bd4: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x227BD4u;
    SET_GPR_U32(ctx, 31, 0x227BDCu);
    ctx->pc = 0x227BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227BD4u;
    // 0x227bd8: 0x92640005  lbu         $a0, 0x5($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x227BD4u, 0x227BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227BDCu;
label_227bdc:
    // 0x227bdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x227bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227be0: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227BE0u;
    {
        const bool branch_taken_0x227be0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x227be0) {
            ctx->pc = 0x227C04u;
            goto label_227c04;
        }
    }
    ctx->pc = 0x227BE8u;
label_227be8:
    // 0x227be8: 0x92630016  lbu         $v1, 0x16($s3)
    ctx->pc = 0x227be8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x227bec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227bf0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x227bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x227bf4: 0x1462ffe2  bne         $v1, $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x227BF4u;
    {
        const bool branch_taken_0x227bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x227bf4) {
            ctx->pc = 0x227B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227b80;
        }
    }
    ctx->pc = 0x227BFCu;
    // 0x227bfc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x227BFCu;
    {
        const bool branch_taken_0x227bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227bfc) {
            ctx->pc = 0x227C58u;
            goto label_227c58;
        }
    }
    ctx->pc = 0x227C04u;
label_227c04:
    // 0x227c04: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x227C04u;
    SET_GPR_U32(ctx, 31, 0x227C0Cu);
    ctx->pc = 0x227C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C04u;
    // 0x227c08: 0x92640006  lbu         $a0, 0x6($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x227C04u, 0x227C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C0Cu;
label_227c0c:
    // 0x227c0c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x227c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227c10: 0x1622ffdb  bne         $s1, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x227C10u;
    {
        const bool branch_taken_0x227c10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x227c10) {
            ctx->pc = 0x227B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227b80;
        }
    }
    ctx->pc = 0x227C18u;
    // 0x227c18: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x227C18u;
    {
        const bool branch_taken_0x227c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227c18) {
            ctx->pc = 0x227BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227be8;
        }
    }
    ctx->pc = 0x227C20u;
label_227c20:
    // 0x227c20: 0xc088e2c  jal         func_2238B0
    ctx->pc = 0x227C20u;
    SET_GPR_U32(ctx, 31, 0x227C28u);
    ctx->pc = 0x227C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C20u;
    // 0x227c24: 0x92640006  lbu         $a0, 0x6($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2238B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2238B0u, 0x227C20u, 0x227C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C28u;
label_227c28:
    // 0x227c28: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x227c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227c2c: 0x1202ffdc  beq         $s0, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x227C2Cu;
    {
        const bool branch_taken_0x227c2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x227c2c) {
            ctx->pc = 0x227BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227ba0;
        }
    }
    ctx->pc = 0x227C34u;
    // 0x227c34: 0x0  nop
    ctx->pc = 0x227c34u;
    // NOP
label_227c38:
    // 0x227c38: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x227c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x227c3c: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x227c3cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227c40: 0x92420005  lbu         $v0, 0x5($s2)
    ctx->pc = 0x227c40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5)));
    // 0x227c44: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x227c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x227c48: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x227C48u;
    {
        const bool branch_taken_0x227c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227c48) {
            ctx->pc = 0x227B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227b5c;
        }
    }
    ctx->pc = 0x227C50u;
    // 0x227c50: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x227C50u;
    {
        const bool branch_taken_0x227c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x227c50) {
            ctx->pc = 0x227AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227aa8;
        }
    }
    ctx->pc = 0x227C58u;
label_227c58:
    // 0x227c58: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x227c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_227c5c:
    // 0x227c5c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x227c5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x227c60: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x227c60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x227c64: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x227c64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x227c68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x227c68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x227c6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x227c6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x227c70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x227c70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227c74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x227c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227c78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x227c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x227C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C7Cu;
        // 0x227c80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227C84u;
    // 0x227c84: 0x0  nop
    ctx->pc = 0x227c84u;
    // NOP
    // 0x227c88: 0x0  nop
    ctx->pc = 0x227c88u;
    // NOP
    // 0x227c8c: 0x0  nop
    ctx->pc = 0x227c8cu;
    // NOP
    // 0x227c90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x227c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x227c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x227c98: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x227C98u;
    SET_GPR_U32(ctx, 31, 0x227CA0u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x227C98u, 0x227CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227CA0u;
label_227ca0:
    // 0x227ca0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x227ca0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x227ca4: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x227ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x227ca8: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x227CA8u;
    {
        const bool branch_taken_0x227ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ca8) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CB0u;
    // 0x227cb0: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x227cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x227cb4: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x227CB4u;
    {
        const bool branch_taken_0x227cb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227cb4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CBCu;
    // 0x227cbc: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x227cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x227cc0: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x227CC0u;
    {
        const bool branch_taken_0x227cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227cc0) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CC8u;
    // 0x227cc8: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x227cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x227ccc: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x227CCCu;
    {
        const bool branch_taken_0x227ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ccc) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CD4u;
    // 0x227cd4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x227cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x227cd8: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x227CD8u;
    {
        const bool branch_taken_0x227cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227cd8) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CE0u;
    // 0x227ce0: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x227ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x227ce4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x227CE4u;
    {
        const bool branch_taken_0x227ce4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227ce4) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CECu;
    // 0x227cec: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x227cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x227cf0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x227CF0u;
    {
        const bool branch_taken_0x227cf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227cf0) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227CF8u;
    // 0x227cf8: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x227cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x227cfc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x227CFCu;
    {
        const bool branch_taken_0x227cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227cfc) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227D04u;
    // 0x227d04: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x227d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x227d08: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x227D08u;
    {
        const bool branch_taken_0x227d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227d08) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227D10u;
    // 0x227d10: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x227d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x227d14: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x227D14u;
    {
        const bool branch_taken_0x227d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227d14) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227D1Cu;
    // 0x227d1c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x227d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x227d20: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227D20u;
    {
        const bool branch_taken_0x227d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227d20) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227D28u;
    // 0x227d28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227d2c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x227D2Cu;
    {
        const bool branch_taken_0x227d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x227d2c) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227D34u;
    // 0x227d34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x227D34u;
    {
        const bool branch_taken_0x227d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x227d34) {
            ctx->pc = 0x227D44u;
            goto label_227d44;
        }
    }
    ctx->pc = 0x227D3Cu;
label_227d3c:
    // 0x227d3c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x227D3Cu;
    {
        const bool branch_taken_0x227d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D3Cu;
        // 0x227d40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227d3c) {
            ctx->pc = 0x227D74u;
            goto label_227d74;
        }
    }
    ctx->pc = 0x227D44u;
label_227d44:
    // 0x227d44: 0xc08b280  jal         func_22CA00
    ctx->pc = 0x227D44u;
    SET_GPR_U32(ctx, 31, 0x227D4Cu);
    ctx->pc = 0x22CA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22CA00u, 0x227D44u, 0x227D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D4Cu;
label_227d4c:
    // 0x227d4c: 0xc0883fc  jal         func_220FF0
    ctx->pc = 0x227D4Cu;
    SET_GPR_U32(ctx, 31, 0x227D54u);
    ctx->pc = 0x227D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227D4Cu;
    // 0x227d50: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x220FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220FF0u, 0x227D4Cu, 0x227D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227D54u;
label_227d54:
    // 0x227d54: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x227D54u;
    {
        const bool branch_taken_0x227d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x227d54) {
            ctx->pc = 0x227D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x227D54u;
            // 0x227d58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x227D74u;
            goto label_227d74;
        }
    }
    ctx->pc = 0x227D5Cu;
    // 0x227d5c: 0x90430004  lbu         $v1, 0x4($v0)
    ctx->pc = 0x227d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x227d60: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x227d60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x227d64: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x227d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x227d68: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x227D68u;
    {
        const bool branch_taken_0x227d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x227d68) {
            ctx->pc = 0x227D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_227d3c;
        }
    }
    ctx->pc = 0x227D70u;
    // 0x227d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_227d74:
    // 0x227d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x227d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227d78: 0x3e00008  jr          $ra
    ctx->pc = 0x227D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227D78u;
        // 0x227d7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227D80u;
}
