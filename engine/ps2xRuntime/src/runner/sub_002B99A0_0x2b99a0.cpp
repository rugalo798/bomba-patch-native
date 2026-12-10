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

// Function: sub_002B99A0
// Address: 0x2b99a0 - 0x2b9a40
void sub_002B99A0_0x2b99a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B99A0_0x2b99a0");
#endif

    switch (ctx->pc) {
        case 0x2b99d4u: goto label_2b99d4;
        case 0x2b99e0u: goto label_2b99e0;
        case 0x2b99f8u: goto label_2b99f8;
        case 0x2b9a0cu: goto label_2b9a0c;
        default: break;
    }

    ctx->pc = 0x2b99a0u;

    // 0x2b99a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b99a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b99a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b99a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b99a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b99a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b99ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b99acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b99b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b99b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b99b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b99b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b99b8: 0x8c713160  lw          $s1, 0x3160($v1)
    ctx->pc = 0x2b99b8u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x5C3160u));
    // 0x2b99bc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b99bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b99c0: 0x8c63315c  lw          $v1, 0x315C($v1)
    ctx->pc = 0x2b99c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C315Cu));
    // 0x2b99c4: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2B99C4u;
    {
        const bool branch_taken_0x2b99c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b99c4) {
            ctx->pc = 0x2B9A20u;
            goto label_2b9a20;
        }
    }
    ctx->pc = 0x2B99CCu;
    // 0x2b99cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2b99ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b99d0: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x2b99d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_2b99d4:
    // 0x2b99d4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2b99d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2b99d8: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2B99D8u;
    SET_GPR_U32(ctx, 31, 0x2B99E0u);
    ctx->pc = 0x2B99DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B99D8u;
    // 0x2b99dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2B99D8u, 0x2B99E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B99E0u;
label_2b99e0:
    // 0x2b99e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b99e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b99e4: 0x2a42001c  slti        $v0, $s2, 0x1C
    ctx->pc = 0x2b99e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b99e8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B99E8u;
    {
        const bool branch_taken_0x2b99e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B99ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B99E8u;
        // 0x2b99ec: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b99e8) {
            ctx->pc = 0x2B99D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b99d4;
        }
    }
    ctx->pc = 0x2B99F0u;
    // 0x2b99f0: 0xc053d2c  jal         func_14F4B0
    ctx->pc = 0x2B99F0u;
    SET_GPR_U32(ctx, 31, 0x2B99F8u);
    ctx->pc = 0x2B99F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B99F0u;
    // 0x2b99f4: 0x82240070  lb          $a0, 0x70($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4B0u, 0x2B99F0u, 0x2B99F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B99F8u;
label_2b99f8:
    // 0x2b99f8: 0x8e230074  lw          $v1, 0x74($s1)
    ctx->pc = 0x2b99f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x2b99fc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b99fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9a00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b9a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9a04: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2B9A04u;
    SET_GPR_U32(ctx, 31, 0x2B9A0Cu);
    ctx->pc = 0x2B9A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9A04u;
    // 0x2b9a08: 0xac433160  sw          $v1, 0x3160($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12640), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2B9A04u, 0x2B9A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9A0Cu;
label_2b9a0c:
    // 0x2b9a0c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2b9a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x2b9a10: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9a14: 0x8c84315c  lw          $a0, 0x315C($a0)
    ctx->pc = 0x2b9a14u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C315Cu));
    // 0x2b9a18: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2b9a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b9a1c: 0xac64315c  sw          $a0, 0x315C($v1)
    ctx->pc = 0x2b9a1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C315Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C315Cu, _value); } while (0);
label_2b9a20:
    // 0x2b9a20: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b9a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b9a24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b9a24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9a28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9a2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9a30: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9A30u;
        // 0x2b9a34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9A38u;
    // 0x2b9a38: 0x0  nop
    ctx->pc = 0x2b9a38u;
    // NOP
    // 0x2b9a3c: 0x0  nop
    ctx->pc = 0x2b9a3cu;
    // NOP
    ctx->pc = 0x2b9a40u;
}
