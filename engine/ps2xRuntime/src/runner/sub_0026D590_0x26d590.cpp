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

// Function: sub_0026D590
// Address: 0x26d590 - 0x26d640
void sub_0026D590_0x26d590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D590_0x26d590");
#endif

    switch (ctx->pc) {
        case 0x26d5a8u: goto label_26d5a8;
        case 0x26d5bcu: goto label_26d5bc;
        case 0x26d5ccu: goto label_26d5cc;
        default: break;
    }

    ctx->pc = 0x26d590u;

    // 0x26d590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26d590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26d594: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26d594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26d598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26d598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x26d59c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26d59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26d5a0: 0xc05d950  jal         func_176540
    ctx->pc = 0x26D5A0u;
    SET_GPR_U32(ctx, 31, 0x26D5A8u);
    ctx->pc = 0x26D5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D5A0u;
    // 0x26d5a4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176540u, 0x26D5A0u, 0x26D5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D5A8u;
label_26d5a8:
    // 0x26d5a8: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x26d5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x26d5ac: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x26d5acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x26d5b0: 0x2631dfb0  addiu       $s1, $s1, -0x2050
    ctx->pc = 0x26d5b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959024));
    // 0x26d5b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x26d5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d5b8: 0x2610d430  addiu       $s0, $s0, -0x2BD0
    ctx->pc = 0x26d5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956080));
label_26d5bc:
    // 0x26d5bc: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x26d5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
    // 0x26d5c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26d5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d5c4: 0xc0683a4  jal         func_1A0E90
    ctx->pc = 0x26D5C4u;
    SET_GPR_U32(ctx, 31, 0x26D5CCu);
    ctx->pc = 0x26D5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D5C4u;
    // 0x26d5c8: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0E90u, 0x26D5C4u, 0x26D5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D5CCu;
label_26d5cc:
    // 0x26d5cc: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x26d5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26d5d0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x26d5d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x26d5d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26d5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d5d8: 0x2a430017  slti        $v1, $s2, 0x17
    ctx->pc = 0x26d5d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x26d5dc: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x26d5dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x26d5e0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x26d5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x26d5e4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x26d5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26d5e8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x26d5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26d5ec: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x26d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x26d5f0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x26d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x26d5f4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x26d5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x26d5f8: 0xae200230  sw          $zero, 0x230($s1)
    ctx->pc = 0x26d5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 560), GPR_U32(ctx, 0));
    // 0x26d5fc: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x26D5FCu;
    {
        const bool branch_taken_0x26d5fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x26D600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D5FCu;
        // 0x26d600: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d5fc) {
            ctx->pc = 0x26D5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d5bc;
        }
    }
    ctx->pc = 0x26D604u;
    // 0x26d604: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26d604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26d608: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x26d608u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26d60c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26d60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d610: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26d610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d614: 0x3e00008  jr          $ra
    ctx->pc = 0x26D614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D614u;
        // 0x26d618: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D61Cu;
    // 0x26d61c: 0x0  nop
    ctx->pc = 0x26d61cu;
    // NOP
    // 0x26d620: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26d620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26d624: 0x3e00008  jr          $ra
    ctx->pc = 0x26D624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D624u;
        // 0x26d628: 0xac64f580  sw          $a0, -0xA80($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294964608), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D62Cu;
    // 0x26d62c: 0x0  nop
    ctx->pc = 0x26d62cu;
    // NOP
    // 0x26d630: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26d630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26d634: 0x3e00008  jr          $ra
    ctx->pc = 0x26D634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D634u;
        // 0x26d638: 0x2442f580  addiu       $v0, $v0, -0xA80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D63Cu;
    // 0x26d63c: 0x0  nop
    ctx->pc = 0x26d63cu;
    // NOP
    ctx->pc = 0x26d640u;
}
