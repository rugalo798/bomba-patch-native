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

// Function: sub_0010A0F0
// Address: 0x10a0f0 - 0x10a1a0
void sub_0010A0F0_0x10a0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A0F0_0x10a0f0");
#endif

    switch (ctx->pc) {
        case 0x10a100u: goto label_10a100;
        case 0x10a134u: goto label_10a134;
        case 0x10a14cu: goto label_10a14c;
        case 0x10a154u: goto label_10a154;
        case 0x10a174u: goto label_10a174;
        case 0x10a17cu: goto label_10a17c;
        default: break;
    }

    ctx->pc = 0x10a0f0u;

label_10a0f0:
    // 0x10a0f0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10a0f4: 0x80414e0  j           func_105380
    ctx->pc = 0x10A0F4u;
    ctx->pc = 0x10A0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A0F4u;
    // 0x10a0f8: 0x8c443c14  lw          $a0, 0x3C14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 15380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    sub_00105380_0x105380(rdram, ctx, runtime); return;
    ctx->pc = 0x10A0FCu;
    // 0x10a0fc: 0x0  nop
    ctx->pc = 0x10a0fcu;
    // NOP
label_10a100:
    // 0x10a100: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x10a100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10a104: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10a104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10a108: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10a108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10a10c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x10a10cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a110: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x10a110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x10a114: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10a114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a118: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a11c: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x10a11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x10a120: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x10a120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x10a124: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10a124u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10a128: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10a128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10a12c: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10A12Cu;
    SET_GPR_U32(ctx, 31, 0x10A134u);
    ctx->pc = 0x10A130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A12Cu;
    // 0x10a130: 0x2614ef80  addiu       $s4, $s0, -0x1080 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10A12Cu, 0x10A134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A134u;
label_10a134:
    // 0x10a134: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10a134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10a138: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10a138u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10a13c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A13Cu;
    {
        const bool branch_taken_0x10a13c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a13c) {
            ctx->pc = 0x10A14Cu;
            goto label_10a14c;
        }
    }
    ctx->pc = 0x10A144u;
    // 0x10a144: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10A144u;
    SET_GPR_U32(ctx, 31, 0x10A14Cu);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10A144u, 0x10A14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A14Cu;
label_10a14c:
    // 0x10a14c: 0xc043d08  jal         func_10F420
    ctx->pc = 0x10A14Cu;
    SET_GPR_U32(ctx, 31, 0x10A154u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x10A14Cu, 0x10A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A154u;
label_10a154:
    // 0x10a154: 0x8e11ef80  lw          $s1, -0x1080($s0)
    ctx->pc = 0x10a154u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963072)));
    // 0x10a158: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x10a158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x10a15c: 0xae920004  sw          $s2, 0x4($s4)
    ctx->pc = 0x10a15cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 18));
    // 0x10a160: 0xae13ef80  sw          $s3, -0x1080($s0)
    ctx->pc = 0x10a160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963072), GPR_U32(ctx, 19));
    // 0x10a164: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10A164u;
    {
        const bool branch_taken_0x10a164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A164u;
        // 0x10a168: 0xac7cefc0  sw          $gp, -0x1040($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294963136), GPR_U32(ctx, 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a164) {
            ctx->pc = 0x10A174u;
            goto label_10a174;
        }
    }
    ctx->pc = 0x10A16Cu;
    // 0x10a16c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10A16Cu;
    SET_GPR_U32(ctx, 31, 0x10A174u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10A16Cu, 0x10A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A174u;
label_10a174:
    // 0x10a174: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10A174u;
    SET_GPR_U32(ctx, 31, 0x10A17Cu);
    ctx->pc = 0x10A0F0u;
    goto label_10a0f0;
    ctx->pc = 0x10A17Cu;
label_10a17c:
    // 0x10a17c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x10a17cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a180: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x10a180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10a184: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x10a184u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10a188: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10a188u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10a18c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10a18cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a190: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10a190u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a194: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a194u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a198: 0x3e00008  jr          $ra
    ctx->pc = 0x10A198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A198u;
        // 0x10a19c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A1A0u;
}
