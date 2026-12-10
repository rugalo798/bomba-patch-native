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

// Function: sub_0011A608
// Address: 0x11a608 - 0x11a6d8
void sub_0011A608_0x11a608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A608_0x11a608");
#endif

    switch (ctx->pc) {
        case 0x11a650u: goto label_11a650;
        case 0x11a680u: goto label_11a680;
        default: break;
    }

    ctx->pc = 0x11a608u;

    // 0x11a608: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x11a608u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x11a60c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x11a60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a610: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x11a610u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x11a614: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x11a614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x11a618: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11a618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11a61c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11a61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11a620: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x11a620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x11a624: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x11a624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11a628: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11A628u;
    {
        const bool branch_taken_0x11a628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A628u;
        // 0x11a62c: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a628) {
            ctx->pc = 0x11A648u;
            goto label_11a648;
        }
    }
    ctx->pc = 0x11A630u;
    // 0x11a630: 0x4a10007  bgez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x11A630u;
    {
        const bool branch_taken_0x11a630 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x11A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A630u;
        // 0x11a634: 0x53dc3  sra         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a630) {
            ctx->pc = 0x11A650u;
            goto label_11a650;
        }
    }
    ctx->pc = 0x11A638u;
    // 0x11a638: 0x460c6001  sub.s       $f0, $f12, $f12
    ctx->pc = 0x11a638u;
    ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x11a63c: 0x0  nop
    ctx->pc = 0x11a63cu;
    // NOP
    // 0x11a640: 0x0  nop
    ctx->pc = 0x11a640u;
    // NOP
    // 0x11a644: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x11a644u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
label_11a648:
    // 0x11a648: 0x3e00008  jr          $ra
    ctx->pc = 0x11A648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A650u;
label_11a650:
    // 0x11a650: 0x24e7ff81  addiu       $a3, $a3, -0x7F
    ctx->pc = 0x11a650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967169));
    // 0x11a654: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x11a654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x11a658: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x11a658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x11a65c: 0x30e40001  andi        $a0, $a3, 0x1
    ctx->pc = 0x11a65cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x11a660: 0x622825  or          $a1, $v1, $v0
    ctx->pc = 0x11a660u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x11a664: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x11a664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a668: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x11a668u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x11a66c: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x11a66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x11a670: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x11a670u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x11a674: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x11a674u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x11a678: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11a678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a67c: 0x0  nop
    ctx->pc = 0x11a67cu;
    // NOP
label_11a680:
    // 0x11a680: 0x1041821  addu        $v1, $t0, $a0
    ctx->pc = 0x11a680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x11a684: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x11a684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x11a688: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A688u;
    {
        const bool branch_taken_0x11a688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a688) {
            ctx->pc = 0x11A68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11A688u;
            // 0x11a68c: 0x42042  srl         $a0, $a0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A6A0u;
            goto label_11a6a0;
        }
    }
    ctx->pc = 0x11A690u;
    // 0x11a690: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x11a690u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11a694: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x11a694u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x11a698: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x11a698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x11a69c: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x11a69cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
label_11a6a0:
    // 0x11a6a0: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11A6A0u;
    {
        const bool branch_taken_0x11a6a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A6A0u;
        // 0x11a6a4: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a6a0) {
            ctx->pc = 0x11A680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11a680;
        }
    }
    ctx->pc = 0x11A6A8u;
    // 0x11a6a8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x11A6A8u;
    {
        const bool branch_taken_0x11a6a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A6A8u;
        // 0x11a6ac: 0x30c20001  andi        $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a6a8) {
            ctx->pc = 0x11A6B4u;
            goto label_11a6b4;
        }
    }
    ctx->pc = 0x11A6B0u;
    // 0x11a6b0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x11a6b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_11a6b4:
    // 0x11a6b4: 0x61043  sra         $v0, $a2, 1
    ctx->pc = 0x11a6b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 1));
    // 0x11a6b8: 0x71dc0  sll         $v1, $a3, 23
    ctx->pc = 0x11a6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 23));
    // 0x11a6bc: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x11a6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x11a6c0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x11a6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x11a6c4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x11a6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11a6c8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x11a6c8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x11A6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A6D4u;
    // 0x11a6d4: 0x0  nop
    ctx->pc = 0x11a6d4u;
    // NOP
    ctx->pc = 0x11a6d8u;
}
