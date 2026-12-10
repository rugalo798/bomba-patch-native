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

// Function: sub_0013D960
// Address: 0x13d960 - 0x13dab0
void sub_0013D960_0x13d960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D960_0x13d960");
#endif

    switch (ctx->pc) {
        case 0x13d9acu: goto label_13d9ac;
        case 0x13d9d0u: goto label_13d9d0;
        case 0x13da28u: goto label_13da28;
        case 0x13da30u: goto label_13da30;
        case 0x13da38u: goto label_13da38;
        case 0x13da40u: goto label_13da40;
        case 0x13daa0u: goto label_13daa0;
        default: break;
    }

    ctx->pc = 0x13d960u;

    // 0x13d960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13d960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13d964: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13d968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13d96c: 0x8c66d7c0  lw          $a2, -0x2840($v1)
    ctx->pc = 0x13d96cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DD7C0u));
    // 0x13d970: 0x10c0002f  beqz        $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x13D970u;
    {
        const bool branch_taken_0x13d970 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d970) {
            ctx->pc = 0x13DA30u;
            goto label_13da30;
        }
    }
    ctx->pc = 0x13D978u;
    // 0x13d978: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d97c: 0x8c65d7cc  lw          $a1, -0x2834($v1)
    ctx->pc = 0x13d97cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD7CCu));
    // 0x13d980: 0x28a10100  slti        $at, $a1, 0x100
    ctx->pc = 0x13d980u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x13d984: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x13D984u;
    {
        const bool branch_taken_0x13d984 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d984) {
            ctx->pc = 0x13DA40u;
            goto label_13da40;
        }
    }
    ctx->pc = 0x13D98Cu;
    // 0x13d98c: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x13d98cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x13d990: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x13d990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x13d994: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x13d994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x13d998: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x13d998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x13d99c: 0x34872000  ori         $a3, $a0, 0x2000
    ctx->pc = 0x13d99cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8192);
    // 0x13d9a0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13D9A0u;
    {
        const bool branch_taken_0x13d9a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9A0u;
        // 0x13d9a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9a0) {
            ctx->pc = 0x13D9D0u;
            goto label_13d9d0;
        }
    }
    ctx->pc = 0x13D9A8u;
    // 0x13d9a8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
label_13d9ac:
    // 0x13d9ac: 0x78e40000  lq          $a0, 0x0($a3)
    ctx->pc = 0x13d9acu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x13d9b0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x13d9b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x13d9b4: 0x7cc40000  sq          $a0, 0x0($a2)
    ctx->pc = 0x13d9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 4));
    // 0x13d9b8: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x13d9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x13d9bc: 0x8c64d7cc  lw          $a0, -0x2834($v1)
    ctx->pc = 0x13d9bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294957004)));
    // 0x13d9c0: 0x104202a  slt         $a0, $t0, $a0
    ctx->pc = 0x13d9c0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x13d9c4: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x13D9C4u;
    {
        const bool branch_taken_0x13d9c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D9C4u;
        // 0x13d9c8: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d9c4) {
            ctx->pc = 0x13D9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d9ac;
        }
    }
    ctx->pc = 0x13D9CCu;
    // 0x13d9cc: 0x0  nop
    ctx->pc = 0x13d9ccu;
    // NOP
label_13d9d0:
    // 0x13d9d0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d9d4: 0x8c67d7c4  lw          $a3, -0x283C($v1)
    ctx->pc = 0x13d9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4DD7C4u));
    // 0x13d9d8: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13d9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13d9dc: 0x8f869b0c  lw          $a2, -0x64F4($gp)
    ctx->pc = 0x13d9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13d9e0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13d9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13d9e4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13d9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13d9e8: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x13d9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x13d9ec: 0x8ca6d7c8  lw          $a2, -0x2838($a1)
    ctx->pc = 0x13d9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DD7C8u));
    // 0x13d9f0: 0x8f859b0c  lw          $a1, -0x64F4($gp)
    ctx->pc = 0x13d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13d9f4: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x13d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x13d9f8: 0x8c85d7c8  lw          $a1, -0x2838($a0)
    ctx->pc = 0x13d9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD7C8u));
    // 0x13d9fc: 0x8f849b0c  lw          $a0, -0x64F4($gp)
    ctx->pc = 0x13d9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13da00: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x13da00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x13da04: 0x8c63d7cc  lw          $v1, -0x2834($v1)
    ctx->pc = 0x13da04u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD7CCu));
    // 0x13da08: 0x28630100  slti        $v1, $v1, 0x100
    ctx->pc = 0x13da08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x13da0c: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x13DA0Cu;
    {
        const bool branch_taken_0x13da0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x13da0c) {
            ctx->pc = 0x13DAA0u;
            goto label_13daa0;
        }
    }
    ctx->pc = 0x13DA14u;
    // 0x13da14: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13da14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x13da18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13da18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13da1c: 0x3444d000  ori         $a0, $v0, 0xD000
    ctx->pc = 0x13da1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x13da20: 0xc040932  jal         func_1024C8
    ctx->pc = 0x13DA20u;
    SET_GPR_U32(ctx, 31, 0x13DA28u);
    ctx->pc = 0x13DA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA20u;
    // 0x13da24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1024C8u, 0x13DA20u, 0x13DA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA28u;
label_13da28:
    // 0x13da28: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x13DA28u;
    {
        const bool branch_taken_0x13da28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA28u;
        // 0x13da2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da28) {
            ctx->pc = 0x13DAA4u;
            goto label_13daa4;
        }
    }
    ctx->pc = 0x13DA30u;
label_13da30:
    // 0x13da30: 0xc041578  jal         func_1055E0
    ctx->pc = 0x13DA30u;
    SET_GPR_U32(ctx, 31, 0x13DA38u);
    ctx->pc = 0x13DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13DA30u;
    // 0x13da34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x13DA30u, 0x13DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13DA38u;
label_13da38:
    // 0x13da38: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x13DA38u;
    {
        const bool branch_taken_0x13da38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13da38) {
            ctx->pc = 0x13DA28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13da28;
        }
    }
    ctx->pc = 0x13DA40u;
label_13da40:
    // 0x13da40: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x13da40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
    // 0x13da44: 0x3c041001  lui         $a0, 0x1001
    ctx->pc = 0x13da44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4097 << 16));
    // 0x13da48: 0x34652000  ori         $a1, $v1, 0x2000
    ctx->pc = 0x13da48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x13da4c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13da4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13da50: 0xac85d080  sw          $a1, -0x2F80($a0)
    ctx->pc = 0x13da50u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 5)); // MMIO: 0x1000d080
    // 0x13da54: 0x8c63d7cc  lw          $v1, -0x2834($v1)
    ctx->pc = 0x13da54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD7CCu));
    // 0x13da58: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x13da58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x13da5c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x13DA5Cu;
    {
        const bool branch_taken_0x13da5c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x13DA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA5Cu;
        // 0x13da60: 0x33903  sra         $a3, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da5c) {
            ctx->pc = 0x13DA6Cu;
            goto label_13da6c;
        }
    }
    ctx->pc = 0x13DA64u;
    // 0x13da64: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x13da64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x13da68: 0x33903  sra         $a3, $v1, 4
    ctx->pc = 0x13da68u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 4));
label_13da6c:
    // 0x13da6c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13da6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13da70: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x13da70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13da74: 0x8c66d7c0  lw          $a2, -0x2840($v1)
    ctx->pc = 0x13da74u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DD7C0u));
    // 0x13da78: 0x2404fff0  addiu       $a0, $zero, -0x10
    ctx->pc = 0x13da78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x13da7c: 0x3c031001  lui         $v1, 0x1001
    ctx->pc = 0x13da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4097 << 16));
    // 0x13da80: 0xac65e010  sw          $a1, -0x1FF0($v1)
    ctx->pc = 0x13da80u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 5)); // MMIO: 0x1000e010
    // 0x13da84: 0xac66d010  sw          $a2, -0x2FF0($v1)
    ctx->pc = 0x13da84u;
    runtime->Store32(rdram, ctx, 0x1000D010u, GPR_U32(ctx, 6)); // MMIO: 0x1000d010
    // 0x13da88: 0xac67d020  sw          $a3, -0x2FE0($v1)
    ctx->pc = 0x13da88u;
    runtime->Store32(rdram, ctx, 0x1000D020u, GPR_U32(ctx, 7)); // MMIO: 0x1000d020
    // 0x13da8c: 0x8c65d000  lw          $a1, -0x3000($v1)
    ctx->pc = 0x13da8cu;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000D000u)); // MMIO: 0x1000d000
    // 0x13da90: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x13da90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x13da94: 0x34840101  ori         $a0, $a0, 0x101
    ctx->pc = 0x13da94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x13da98: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x13DA98u;
    {
        const bool branch_taken_0x13da98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13DA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DA98u;
        // 0x13da9c: 0xac64d000  sw          $a0, -0x3000($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294955008), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13da98) {
            ctx->pc = 0x13D9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d9d0;
        }
    }
    ctx->pc = 0x13DAA0u;
label_13daa0:
    // 0x13daa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13daa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13daa4:
    // 0x13daa4: 0x3e00008  jr          $ra
    ctx->pc = 0x13DAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13DAA4u;
        // 0x13daa8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13DAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13DAACu;
    // 0x13daac: 0x0  nop
    ctx->pc = 0x13daacu;
    // NOP
    ctx->pc = 0x13dab0u;
}
