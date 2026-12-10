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

// Function: sub_001796C0
// Address: 0x1796c0 - 0x179a30
void sub_001796C0_0x1796c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001796C0_0x1796c0");
#endif

    switch (ctx->pc) {
        case 0x1796e0u: goto label_1796e0;
        case 0x17972cu: goto label_17972c;
        case 0x179740u: goto label_179740;
        case 0x179748u: goto label_179748;
        case 0x1797dcu: goto label_1797dc;
        case 0x179824u: goto label_179824;
        case 0x179870u: goto label_179870;
        case 0x179898u: goto label_179898;
        case 0x1798d4u: goto label_1798d4;
        case 0x179904u: goto label_179904;
        case 0x179948u: goto label_179948;
        case 0x179a20u: goto label_179a20;
        default: break;
    }

    ctx->pc = 0x1796c0u;

    // 0x1796c0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1796C0u;
    {
        const bool branch_taken_0x1796c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1796C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1796C0u;
        // 0x1796c4: 0x8c850044  lw          $a1, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1796c0) {
            ctx->pc = 0x1796D8u;
            goto label_1796d8;
        }
    }
    ctx->pc = 0x1796C8u;
    // 0x1796c8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1796c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1796cc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1796CCu;
    {
        const bool branch_taken_0x1796cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1796cc) {
            ctx->pc = 0x1796D8u;
            goto label_1796d8;
        }
    }
    ctx->pc = 0x1796D4u;
    // 0x1796d4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1796d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_1796d8:
    // 0x1796d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1796D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1796D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1796E0u;
label_1796e0:
    // 0x1796e0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1796e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1796e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1796E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1796E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1796E4u;
        // 0x1796e8: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1796E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1796ECu;
    // 0x1796ec: 0x0  nop
    ctx->pc = 0x1796ecu;
    // NOP
    // 0x1796f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1796F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1796F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1796F0u;
        // 0x1796f4: 0xa3849b6c  sb          $a0, -0x6494($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941548), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1796F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1796F8u;
    // 0x1796f8: 0x0  nop
    ctx->pc = 0x1796f8u;
    // NOP
    // 0x1796fc: 0x0  nop
    ctx->pc = 0x1796fcu;
    // NOP
    // 0x179700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x179700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x179704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x179704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x179708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x179708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17970c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17970cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x179710: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x179710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179714: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x179714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x179718: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x179718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x17971c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x17971cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179720: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x179720u;
    {
        const bool branch_taken_0x179720 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x179724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179720u;
        // 0x179724: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179720) {
            ctx->pc = 0x179760u;
            goto label_179760;
        }
    }
    ctx->pc = 0x179728u;
    // 0x179728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x179728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_17972c:
    // 0x17972c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x17972cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179730: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x179730u;
    {
        const bool branch_taken_0x179730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x179730) {
            ctx->pc = 0x179748u;
            goto label_179748;
        }
    }
    ctx->pc = 0x179738u;
    // 0x179738: 0xc05d924  jal         func_176490
    ctx->pc = 0x179738u;
    SET_GPR_U32(ctx, 31, 0x179740u);
    ctx->pc = 0x176490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176490u, 0x179738u, 0x179740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179740u;
label_179740:
    // 0x179740: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x179740u;
    SET_GPR_U32(ctx, 31, 0x179748u);
    ctx->pc = 0x179744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179740u;
    // 0x179744: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x179740u, 0x179748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179748u;
label_179748:
    // 0x179748: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x179748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17974c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17974cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x179750: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x179750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x179754: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x179754u;
    {
        const bool branch_taken_0x179754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x179758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179754u;
        // 0x179758: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179754) {
            ctx->pc = 0x17972Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17972c;
        }
    }
    ctx->pc = 0x17975Cu;
    // 0x17975c: 0x0  nop
    ctx->pc = 0x17975cu;
    // NOP
label_179760:
    // 0x179760: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x179760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179764: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x179764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179768: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x179768u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17976c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17976cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x179770: 0x3e00008  jr          $ra
    ctx->pc = 0x179770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179770u;
        // 0x179774: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179778u;
    // 0x179778: 0x0  nop
    ctx->pc = 0x179778u;
    // NOP
    // 0x17977c: 0x0  nop
    ctx->pc = 0x17977cu;
    // NOP
    // 0x179780: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x179780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x179784: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x179784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x179788: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x179788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x17978c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x17978cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x179790: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x179790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x179794: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x179794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x179798: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x179798u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17979c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17979cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1797a0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1797a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1797a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1797a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1797a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1797ac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1797acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1797b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1797b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1797b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1797b8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1797b8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1797bc: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1797bcu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1797c0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1797c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1797c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1797c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1797c8: 0x16800005  bnez        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x1797C8u;
    {
        const bool branch_taken_0x1797c8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1797CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797C8u;
        // 0x1797cc: 0x2c28021  addu        $s0, $s6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1797c8) {
            ctx->pc = 0x1797E0u;
            goto label_1797e0;
        }
    }
    ctx->pc = 0x1797D0u;
    // 0x1797d0: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x1797d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1797d4: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1797D4u;
    SET_GPR_U32(ctx, 31, 0x1797DCu);
    ctx->pc = 0x1797D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1797D4u;
    // 0x1797d8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1797D4u, 0x1797DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1797DCu;
label_1797dc:
    // 0x1797dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1797dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1797e0:
    // 0x1797e0: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1797e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1797e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1797e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1797e8: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1797e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1797ec: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1797ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1797f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1797f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1797f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1797f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1797f8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1797f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1797fc: 0x10200076  beqz        $at, . + 4 + (0x76 << 2)
    ctx->pc = 0x1797FCu;
    {
        const bool branch_taken_0x1797fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x179800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1797FCu;
        // 0x179800: 0x2028821  addu        $s1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1797fc) {
            ctx->pc = 0x1799D8u;
            goto label_1799d8;
        }
    }
    ctx->pc = 0x179804u;
    // 0x179804: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x179804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x179808: 0x27b700b4  addiu       $s7, $sp, 0xB4
    ctx->pc = 0x179808u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x17980c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17980cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x179810: 0x27be00b8  addiu       $fp, $sp, 0xB8
    ctx->pc = 0x179810u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x179814: 0x4482b000  mtc1        $v0, $f22
    ctx->pc = 0x179814u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x179818: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x179818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17981c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x17981cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x179820: 0x4600b547  neg.s       $f21, $f22
    ctx->pc = 0x179820u;
    ctx->f[21] = FPU_NEG_S(ctx->f[22]);
label_179824:
    // 0x179824: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x179824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x179828: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x179828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x17982c: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x17982cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x179830: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x179830u;
    {
        const bool branch_taken_0x179830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x179830) {
            ctx->pc = 0x1799C0u;
            goto label_1799c0;
        }
    }
    ctx->pc = 0x179838u;
    // 0x179838: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x179838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x17983c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x17983cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179840: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x179844: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x179844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179848: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x179848u;
    {
        const bool branch_taken_0x179848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x179848) {
            ctx->pc = 0x1799C0u;
            goto label_1799c0;
        }
    }
    ctx->pc = 0x179850u;
    // 0x179850: 0x93889b6c  lbu         $t0, -0x6494($gp)
    ctx->pc = 0x179850u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941548)));
    // 0x179854: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x179854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x179858: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x179858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x17985c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x17985cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179864: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x179864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179868: 0xc05de4c  jal         func_177930
    ctx->pc = 0x179868u;
    SET_GPR_U32(ctx, 31, 0x179870u);
    ctx->pc = 0x17986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179868u;
    // 0x17986c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x177930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x177930u, 0x179868u, 0x179870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179870u;
label_179870:
    // 0x179870: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x179870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x179874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179878: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x179878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17987c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x17987cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x179880: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x179880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179884: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x179884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179888: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x179888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17988c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x17988cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x179890: 0xc05dd2c  jal         func_1774B0
    ctx->pc = 0x179890u;
    SET_GPR_U32(ctx, 31, 0x179898u);
    ctx->pc = 0x179894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179890u;
    // 0x179894: 0x26750004  addiu       $s5, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1774B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1774B0u, 0x179890u, 0x179898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179898u;
label_179898:
    // 0x179898: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x179898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17989c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17989cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1798a0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x1798a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1798a4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1798a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x1798a8: 0x93829b6c  lbu         $v0, -0x6494($gp)
    ctx->pc = 0x1798a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941548)));
    // 0x1798ac: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1798ACu;
    {
        const bool branch_taken_0x1798ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1798ac) {
            ctx->pc = 0x1798F8u;
            goto label_1798f8;
        }
    }
    ctx->pc = 0x1798B4u;
    // 0x1798b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1798b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1798b8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1798b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1798bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1798bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1798c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1798c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1798c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1798c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1798c8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1798c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1798cc: 0xc05dcec  jal         func_1773B0
    ctx->pc = 0x1798CCu;
    SET_GPR_U32(ctx, 31, 0x1798D4u);
    ctx->pc = 0x1798D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1798CCu;
    // 0x1798d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1773B0u, 0x1798CCu, 0x1798D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1798D4u;
label_1798d4:
    // 0x1798d4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1798d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1798d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1798d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1798dc: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x1798dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    // 0x1798e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1798e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1798e4: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x1798e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1798e8: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1798e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1798ec: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1798ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1798f0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1798f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x1798f4: 0x0  nop
    ctx->pc = 0x1798f4u;
    // NOP
label_1798f8:
    // 0x1798f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1798f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1798fc: 0xc05d944  jal         func_176510
    ctx->pc = 0x1798FCu;
    SET_GPR_U32(ctx, 31, 0x179904u);
    ctx->pc = 0x179900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1798FCu;
    // 0x179900: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176510u, 0x1798FCu, 0x179904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179904u;
label_179904:
    // 0x179904: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x179904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179908: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x179908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17990c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17990cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179910: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x179910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x179914: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x179914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x179918: 0xe44000d0  swc1        $f0, 0xD0($v0)
    ctx->pc = 0x179918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 208), bits); }
    // 0x17991c: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x17991cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179920: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x179920u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x179924: 0xe44000d4  swc1        $f0, 0xD4($v0)
    ctx->pc = 0x179924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 212), bits); }
    // 0x179928: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x179928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17992c: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x17992cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x179930: 0xe44000d8  swc1        $f0, 0xD8($v0)
    ctx->pc = 0x179930u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 216), bits); }
    // 0x179934: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x179934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179938: 0xa043000a  sb          $v1, 0xA($v0)
    ctx->pc = 0x179938u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x17993c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x17993cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179940: 0xc049b3c  jal         func_126CF0
    ctx->pc = 0x179940u;
    SET_GPR_U32(ctx, 31, 0x179948u);
    ctx->pc = 0x179944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179940u;
    // 0x179944: 0x24440040  addiu       $a0, $v0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126CF0u, 0x179940u, 0x179948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179948u;
label_179948:
    // 0x179948: 0xc622001c  lwc1        $f2, 0x1C($s1)
    ctx->pc = 0x179948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17994c: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x17994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x179950: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x179950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179954: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x179954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x179958: 0xc6200024  lwc1        $f0, 0x24($s1)
    ctx->pc = 0x179958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17995c: 0x24638250  addiu       $v1, $v1, -0x7DB0
    ctx->pc = 0x17995cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935120));
    // 0x179960: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x179960u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x179964: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x179964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x179968: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x179968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x17996c: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x17996cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x179970: 0xe6e10000  swc1        $f1, 0x0($s7)
    ctx->pc = 0x179970u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x179974: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x179974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x179978: 0xd8480000  lqc2        $vf8, 0x0($v0)
    ctx->pc = 0x179978u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x17997c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x17997cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(FAST_READ128(0x358250u));
    // 0x179980: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x179980u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(FAST_READ128(0x358260u));
    // 0x179984: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x179984u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(FAST_READ128(0x358270u));
    // 0x179988: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x179988u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(FAST_READ128(0x358280u));
    // 0x17998c: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x17998cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x179990: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x179990u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x179994: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x179994u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x179998: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x179998u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x17999c: 0xf8840090  sqc2        $vf4, 0x90($a0)
    ctx->pc = 0x17999cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 144), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1799a0: 0xf88500a0  sqc2        $vf5, 0xA0($a0)
    ctx->pc = 0x1799a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 160), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1799a4: 0xf88600b0  sqc2        $vf6, 0xB0($a0)
    ctx->pc = 0x1799a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 176), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x1799a8: 0xf88700c0  sqc2        $vf7, 0xC0($a0)
    ctx->pc = 0x1799a8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 192), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x1799ac: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1799acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1799b0: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x1799b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x1799b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1799b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1799b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1799b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1799bc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1799bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_1799c0:
    // 0x1799c0: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x1799c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1799c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1799c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1799c8: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1799c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1799cc: 0x1440ff95  bnez        $v0, . + 4 + (-0x6B << 2)
    ctx->pc = 0x1799CCu;
    {
        const bool branch_taken_0x1799cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1799D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1799CCu;
        // 0x1799d0: 0x2631ffd8  addiu       $s1, $s1, -0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1799cc) {
            ctx->pc = 0x179824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179824;
        }
    }
    ctx->pc = 0x1799D4u;
    // 0x1799d4: 0x0  nop
    ctx->pc = 0x1799d4u;
    // NOP
label_1799d8:
    // 0x1799d8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1799d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1799dc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1799dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1799e0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1799e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1799e4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1799e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1799e8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1799e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1799ec: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1799ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1799f0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1799f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1799f4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1799f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1799f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1799f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1799fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1799fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x179a00: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x179a00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x179a04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x179a04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179a08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x179a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179a0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x179a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179a10: 0x3e00008  jr          $ra
    ctx->pc = 0x179A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A10u;
        // 0x179a14: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179A18u;
    // 0x179a18: 0x0  nop
    ctx->pc = 0x179a18u;
    // NOP
    // 0x179a1c: 0x0  nop
    ctx->pc = 0x179a1cu;
    // NOP
label_179a20:
    // 0x179a20: 0x805ec64  j           func_17B190
    ctx->pc = 0x179A20u;
    ctx->pc = 0x17B190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B190u, 0x179A20u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x179A28u;
    // 0x179a28: 0x0  nop
    ctx->pc = 0x179a28u;
    // NOP
    // 0x179a2c: 0x0  nop
    ctx->pc = 0x179a2cu;
    // NOP
    ctx->pc = 0x179a30u;
}
