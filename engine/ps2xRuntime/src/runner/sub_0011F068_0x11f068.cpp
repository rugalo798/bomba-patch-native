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

// Function: sub_0011F068
// Address: 0x11f068 - 0x11f120
void sub_0011F068_0x11f068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F068_0x11f068");
#endif

    ctx->pc = 0x11f068u;

    // 0x11f068: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x11f068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11f06c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11f06cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f070: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x11f070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x11f074: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x11f074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x11f078: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x11F078u;
    {
        const bool branch_taken_0x11f078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F078u;
        // 0x11f07c: 0x8c880004  lw          $t0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f078) {
            ctx->pc = 0x11F0BCu;
            goto label_11f0bc;
        }
    }
    ctx->pc = 0x11F080u;
    // 0x11f080: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x11F080u;
    {
        const bool branch_taken_0x11f080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F080u;
        // 0x11f084: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f080) {
            ctx->pc = 0x11F0D0u;
            goto label_11f0d0;
        }
    }
    ctx->pc = 0x11F088u;
    // 0x11f088: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x11f088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x11f08c: 0x2882ff82  slti        $v0, $a0, -0x7E
    ctx->pc = 0x11f08cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4294967170) ? 1 : 0);
    // 0x11f090: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x11F090u;
    {
        const bool branch_taken_0x11f090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f090) {
            ctx->pc = 0x11F094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F090u;
            // 0x11f094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F0CCu;
            goto label_11f0cc;
        }
    }
    ctx->pc = 0x11F098u;
    // 0x11f098: 0x28820081  slti        $v0, $a0, 0x81
    ctx->pc = 0x11f098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x11f09c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F09Cu;
    {
        const bool branch_taken_0x11f09c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f09c) {
            ctx->pc = 0x11F0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F09Cu;
            // 0x11f0a0: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F0BCu;
            goto label_11f0bc;
        }
    }
    ctx->pc = 0x11F0A4u;
    // 0x11f0a4: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x11f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x11f0a8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F0A8u;
    {
        const bool branch_taken_0x11f0a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x11F0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F0A8u;
        // 0x11f0ac: 0x2487007f  addiu       $a3, $a0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f0a8) {
            ctx->pc = 0x11F0C8u;
            goto label_11f0c8;
        }
    }
    ctx->pc = 0x11F0B0u;
    // 0x11f0b0: 0x4a30006  bgezl       $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x11F0B0u;
    {
        const bool branch_taken_0x11f0b0 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x11f0b0) {
            ctx->pc = 0x11F0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F0B0u;
            // 0x11f0b4: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F0CCu;
            goto label_11f0cc;
        }
    }
    ctx->pc = 0x11F0B8u;
    // 0x11f0b8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x11f0b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_11f0bc:
    // 0x11f0bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11F0BCu;
    {
        const bool branch_taken_0x11f0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F0BCu;
        // 0x11f0c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f0bc) {
            ctx->pc = 0x11F0CCu;
            goto label_11f0cc;
        }
    }
    ctx->pc = 0x11F0C4u;
    // 0x11f0c4: 0x0  nop
    ctx->pc = 0x11f0c4u;
    // NOP
label_11f0c8:
    // 0x11f0c8: 0x529c2  srl         $a1, $a1, 7
    ctx->pc = 0x11f0c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
label_11f0cc:
    // 0x11f0cc: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x11f0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
label_11f0d0:
    // 0x11f0d0: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x11f0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
    // 0x11f0d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11f0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11f0d8: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11f0d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11f0dc: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x11f0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x11f0e0: 0x3c03807f  lui         $v1, 0x807F
    ctx->pc = 0x11f0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32895 << 16));
    // 0x11f0e4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x11f0e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x11f0e8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11f0ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11f0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11f0f0: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x11f0f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x11f0f4: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x11f0f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11f0f8: 0x81fc0  sll         $v1, $t0, 31
    ctx->pc = 0x11f0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 31));
    // 0x11f0fc: 0x425c0  sll         $a0, $a0, 23
    ctx->pc = 0x11f0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 23));
    // 0x11f100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11f100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11f104: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x11f104u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x11f108: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x11f108u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x11f10c: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x11f10cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x11f110: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x11f110u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11f114: 0x3e00008  jr          $ra
    ctx->pc = 0x11F114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F11Cu;
    // 0x11f11c: 0x0  nop
    ctx->pc = 0x11f11cu;
    // NOP
    ctx->pc = 0x11f120u;
}
