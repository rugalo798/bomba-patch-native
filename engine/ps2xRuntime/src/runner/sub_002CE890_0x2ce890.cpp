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

// Function: sub_002CE890
// Address: 0x2ce890 - 0x2ce970
void sub_002CE890_0x2ce890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CE890_0x2ce890");
#endif

    switch (ctx->pc) {
        case 0x2ce8e0u: goto label_2ce8e0;
        case 0x2ce910u: goto label_2ce910;
        case 0x2ce924u: goto label_2ce924;
        case 0x2ce940u: goto label_2ce940;
        default: break;
    }

    ctx->pc = 0x2ce890u;

    // 0x2ce890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ce890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ce894: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ce894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ce898: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ce898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ce89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ce89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ce8a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ce8a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce8a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ce8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ce8a8: 0x12400029  beqz        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x2CE8A8u;
    {
        const bool branch_taken_0x2ce8a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CE8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE8A8u;
        // 0x2ce8ac: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce8a8) {
            ctx->pc = 0x2CE950u;
            goto label_2ce950;
        }
    }
    ctx->pc = 0x2CE8B0u;
    // 0x2ce8b0: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CE8B0u;
    {
        const bool branch_taken_0x2ce8b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce8b0) {
            ctx->pc = 0x2CE8C4u;
            goto label_2ce8c4;
        }
    }
    ctx->pc = 0x2CE8B8u;
    // 0x2ce8b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ce8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce8bc: 0x14a30024  bne         $a1, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2CE8BCu;
    {
        const bool branch_taken_0x2ce8bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ce8bc) {
            ctx->pc = 0x2CE950u;
            goto label_2ce950;
        }
    }
    ctx->pc = 0x2CE8C4u;
label_2ce8c4:
    // 0x2ce8c4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2ce8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2ce8c8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2ce8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2ce8cc: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x2ce8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2ce8d0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CE8D0u;
    {
        const bool branch_taken_0x2ce8d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce8d0) {
            ctx->pc = 0x2CE8E0u;
            goto label_2ce8e0;
        }
    }
    ctx->pc = 0x2CE8D8u;
    // 0x2ce8d8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CE8D8u;
    SET_GPR_U32(ctx, 31, 0x2CE8E0u);
    ctx->pc = 0x2CE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE8D8u;
    // 0x2ce8dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CE8D8u, 0x2CE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE8E0u;
label_2ce8e0:
    // 0x2ce8e0: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x2ce8e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ce8e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2ce8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ce8e8: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2CE8E8u;
    {
        const bool branch_taken_0x2ce8e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ce8e8) {
            ctx->pc = 0x2CE950u;
            goto label_2ce950;
        }
    }
    ctx->pc = 0x2CE8F0u;
    // 0x2ce8f0: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x2ce8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x2ce8f4: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2ce8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2ce8f8: 0x8c637290  lw          $v1, 0x7290($v1)
    ctx->pc = 0x2ce8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3D7290u));
    // 0x2ce8fc: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x2ce8fcu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x2ce900: 0x1810  mfhi        $v1
    ctx->pc = 0x2ce900u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2ce904: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ce904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ce908: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x2ce908u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2ce90c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2ce90cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_2ce910:
    // 0x2ce910: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x2ce910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2ce914: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2CE914u;
    {
        const bool branch_taken_0x2ce914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ce914) {
            ctx->pc = 0x2CE940u;
            goto label_2ce940;
        }
    }
    ctx->pc = 0x2CE91Cu;
    // 0x2ce91c: 0xc073800  jal         func_1CE000
    ctx->pc = 0x2CE91Cu;
    SET_GPR_U32(ctx, 31, 0x2CE924u);
    ctx->pc = 0x2CE920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE91Cu;
    // 0x2ce920: 0x8c640048  lw          $a0, 0x48($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE000u, 0x2CE91Cu, 0x2CE924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE924u;
label_2ce924:
    // 0x2ce924: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2ce924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ce928: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CE928u;
    {
        const bool branch_taken_0x2ce928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ce928) {
            ctx->pc = 0x2CE940u;
            goto label_2ce940;
        }
    }
    ctx->pc = 0x2CE930u;
    // 0x2ce930: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x2ce930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x2ce934: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2ce934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2ce938: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x2CE938u;
    SET_GPR_U32(ctx, 31, 0x2CE940u);
    ctx->pc = 0x2CE93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CE938u;
    // 0x2ce93c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x2CE938u, 0x2CE940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CE940u;
label_2ce940:
    // 0x2ce940: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ce940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ce944: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x2ce944u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ce948: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2CE948u;
    {
        const bool branch_taken_0x2ce948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CE94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE948u;
        // 0x2ce94c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ce948) {
            ctx->pc = 0x2CE910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ce910;
        }
    }
    ctx->pc = 0x2CE950u;
label_2ce950:
    // 0x2ce950: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ce950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ce954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ce954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ce958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ce958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ce95c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ce95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ce960: 0x3e00008  jr          $ra
    ctx->pc = 0x2CE960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CE964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CE960u;
        // 0x2ce964: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CE960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CE968u;
    // 0x2ce968: 0x0  nop
    ctx->pc = 0x2ce968u;
    // NOP
    // 0x2ce96c: 0x0  nop
    ctx->pc = 0x2ce96cu;
    // NOP
    ctx->pc = 0x2ce970u;
}
