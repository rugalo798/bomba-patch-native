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

// Function: sub_0013D850
// Address: 0x13d850 - 0x13d960
void sub_0013D850_0x13d850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D850_0x13d850");
#endif

    switch (ctx->pc) {
        case 0x13d878u: goto label_13d878;
        case 0x13d888u: goto label_13d888;
        case 0x13d898u: goto label_13d898;
        case 0x13d8acu: goto label_13d8ac;
        case 0x13d8d0u: goto label_13d8d0;
        case 0x13d8e4u: goto label_13d8e4;
        case 0x13d8fcu: goto label_13d8fc;
        case 0x13d910u: goto label_13d910;
        case 0x13d918u: goto label_13d918;
        case 0x13d930u: goto label_13d930;
        default: break;
    }

    ctx->pc = 0x13d850u;

    // 0x13d850: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x13d850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x13d854: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13d854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13d858: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13d858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13d85c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13d85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13d860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13d860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13d864: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d868: 0x8c91000c  lw          $s1, 0xC($a0)
    ctx->pc = 0x13d868u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x13d86c: 0x8cb0001c  lw          $s0, 0x1C($a1)
    ctx->pc = 0x13d86cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x13d870: 0xc049448  jal         func_125120
    ctx->pc = 0x13D870u;
    SET_GPR_U32(ctx, 31, 0x13D878u);
    ctx->pc = 0x13D874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D870u;
    // 0x13d874: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x13D870u, 0x13D878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D878u;
label_13d878:
    // 0x13d878: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13d878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d87c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x13d87cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13d880: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D880u;
    SET_GPR_U32(ctx, 31, 0x13D888u);
    ctx->pc = 0x13D884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D880u;
    // 0x13d884: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D880u, 0x13D888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D888u;
label_13d888:
    // 0x13d888: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x13d888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13d88c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x13d88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13d890: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D890u;
    SET_GPR_U32(ctx, 31, 0x13D898u);
    ctx->pc = 0x13D894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D890u;
    // 0x13d894: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D890u, 0x13D898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D898u;
label_13d898:
    // 0x13d898: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13d898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13d89c: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x13d89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x13d8a0: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x13d8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x13d8a4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D8A4u;
    SET_GPR_U32(ctx, 31, 0x13D8ACu);
    ctx->pc = 0x13D8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D8A4u;
    // 0x13d8a8: 0x24450090  addiu       $a1, $v0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D8A4u, 0x13D8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8ACu;
label_13d8ac:
    // 0x13d8ac: 0xc7a30098  lwc1        $f3, 0x98($sp)
    ctx->pc = 0x13d8acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x13d8b0: 0xc7a200a8  lwc1        $f2, 0xA8($sp)
    ctx->pc = 0x13d8b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13d8b4: 0xc7a100b8  lwc1        $f1, 0xB8($sp)
    ctx->pc = 0x13d8b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13d8b8: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x13d8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13d8bc: 0xe7a3009c  swc1        $f3, 0x9C($sp)
    ctx->pc = 0x13d8bcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x13d8c0: 0xe7a200ac  swc1        $f2, 0xAC($sp)
    ctx->pc = 0x13d8c0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x13d8c4: 0xe7a100bc  swc1        $f1, 0xBC($sp)
    ctx->pc = 0x13d8c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x13d8c8: 0xc04f434  jal         func_13D0D0
    ctx->pc = 0x13D8C8u;
    SET_GPR_U32(ctx, 31, 0x13D8D0u);
    ctx->pc = 0x13D8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D8C8u;
    // 0x13d8cc: 0xe7a000cc  swc1        $f0, 0xCC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0D0u, 0x13D8C8u, 0x13D8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8D0u;
label_13d8d0:
    // 0x13d8d0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x13D8D0u;
    {
        const bool branch_taken_0x13d8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d8d0) {
            ctx->pc = 0x13D8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D8D0u;
            // 0x13d8d4: 0x8f839b0c  lw          $v1, -0x64F4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D910u;
            goto label_13d910;
        }
    }
    ctx->pc = 0x13D8D8u;
    // 0x13d8d8: 0x8f839b0c  lw          $v1, -0x64F4($gp)
    ctx->pc = 0x13d8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13d8dc: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x13D8DCu;
    {
        const bool branch_taken_0x13d8dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D8DCu;
        // 0x13d8e0: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d8dc) {
            ctx->pc = 0x13D940u;
            goto label_13d940;
        }
    }
    ctx->pc = 0x13D8E4u;
label_13d8e4:
    // 0x13d8e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13d8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d8e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x13d8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d8ec: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x13d8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x13d8f0: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x13d8f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x13d8f4: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D8F4u;
    SET_GPR_U32(ctx, 31, 0x13D8FCu);
    ctx->pc = 0x13D8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D8F4u;
    // 0x13d8f8: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D8F4u, 0x13D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D8FCu;
label_13d8fc:
    // 0x13d8fc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x13d8fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x13d900: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13D900u;
    {
        const bool branch_taken_0x13d900 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d900) {
            ctx->pc = 0x13D8E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d8e4;
        }
    }
    ctx->pc = 0x13D908u;
    // 0x13d908: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x13D908u;
    {
        const bool branch_taken_0x13d908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d908) {
            ctx->pc = 0x13D940u;
            goto label_13d940;
        }
    }
    ctx->pc = 0x13D910u;
label_13d910:
    // 0x13d910: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x13D910u;
    {
        const bool branch_taken_0x13d910 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D910u;
        // 0x13d914: 0x8c730000  lw          $s3, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d910) {
            ctx->pc = 0x13D940u;
            goto label_13d940;
        }
    }
    ctx->pc = 0x13D918u;
label_13d918:
    // 0x13d918: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13d918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d91c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x13d91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d920: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13d920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d924: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x13d924u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x13d928: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x13D928u;
    SET_GPR_U32(ctx, 31, 0x13D930u);
    ctx->pc = 0x13D92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D928u;
    // 0x13d92c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x13D928u, 0x13D930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D930u;
label_13d930:
    // 0x13d930: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x13d930u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x13d934: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13D934u;
    {
        const bool branch_taken_0x13d934 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x13d934) {
            ctx->pc = 0x13D918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d918;
        }
    }
    ctx->pc = 0x13D93Cu;
    // 0x13d93c: 0x0  nop
    ctx->pc = 0x13d93cu;
    // NOP
label_13d940:
    // 0x13d940: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13d940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13d944: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13d944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d948: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13d948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d94c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d950: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d954: 0x3e00008  jr          $ra
    ctx->pc = 0x13D954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D954u;
        // 0x13d958: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D95Cu;
    // 0x13d95c: 0x0  nop
    ctx->pc = 0x13d95cu;
    // NOP
    ctx->pc = 0x13d960u;
}
