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

// Function: sub_00147400
// Address: 0x147400 - 0x147520
void sub_00147400_0x147400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147400_0x147400");
#endif

    switch (ctx->pc) {
        case 0x147424u: goto label_147424;
        case 0x147430u: goto label_147430;
        case 0x14743cu: goto label_14743c;
        case 0x147460u: goto label_147460;
        case 0x14746cu: goto label_14746c;
        case 0x14747cu: goto label_14747c;
        case 0x147488u: goto label_147488;
        default: break;
    }

    ctx->pc = 0x147400u;

    // 0x147400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x147400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x147404: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x147404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x147408: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x147408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14740c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14740cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147410: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x147414: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x147414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147418: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14741c: 0xc05024c  jal         func_140930
    ctx->pc = 0x14741Cu;
    SET_GPR_U32(ctx, 31, 0x147424u);
    ctx->pc = 0x147420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14741Cu;
    // 0x147420: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14741Cu, 0x147424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147424u;
label_147424:
    // 0x147424: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x147424u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147428: 0xc050248  jal         func_140920
    ctx->pc = 0x147428u;
    SET_GPR_U32(ctx, 31, 0x147430u);
    ctx->pc = 0x14742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147428u;
    // 0x14742c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x147428u, 0x147430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147430u;
label_147430:
    // 0x147430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x147430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147434: 0xc050238  jal         func_1408E0
    ctx->pc = 0x147434u;
    SET_GPR_U32(ctx, 31, 0x14743Cu);
    ctx->pc = 0x147438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147434u;
    // 0x147438: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x147434u, 0x14743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14743Cu;
label_14743c:
    // 0x14743c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14743cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147440: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x147440u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x147444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147448: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x147448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14744c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x14744cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147450: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x147450u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147454: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x147454u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147458: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x147458u;
    SET_GPR_U32(ctx, 31, 0x147460u);
    ctx->pc = 0x14745Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147458u;
    // 0x14745c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x147458u, 0x147460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147460u;
label_147460:
    // 0x147460: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x147460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147464: 0xc050238  jal         func_1408E0
    ctx->pc = 0x147464u;
    SET_GPR_U32(ctx, 31, 0x14746Cu);
    ctx->pc = 0x147468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147464u;
    // 0x147468: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x147464u, 0x14746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14746Cu;
label_14746c:
    // 0x14746c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x14746cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x147470: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x147470u;
    {
        const bool branch_taken_0x147470 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147470u;
        // 0x147474: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147470) {
            ctx->pc = 0x1474FCu;
            goto label_1474fc;
        }
    }
    ctx->pc = 0x147478u;
    // 0x147478: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x147478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_14747c:
    // 0x14747c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x14747cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x147480: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x147480u;
    {
        const bool branch_taken_0x147480 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147480u;
        // 0x147484: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147480) {
            ctx->pc = 0x1474ECu;
            goto label_1474ec;
        }
    }
    ctx->pc = 0x147488u;
label_147488:
    // 0x147488: 0x92280000  lbu         $t0, 0x0($s1)
    ctx->pc = 0x147488u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x14748c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x14748cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x147490: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x147490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147494: 0x93282a  slt         $a1, $a0, $s3
    ctx->pc = 0x147494u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x147498: 0x3108001f  andi        $t0, $t0, 0x1F
    ctx->pc = 0x147498u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)31);
    // 0x14749c: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x14749cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1474a0: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x1474a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1474a4: 0x96280000  lhu         $t0, 0x0($s1)
    ctx->pc = 0x1474a4u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1474a8: 0x845bc  dsll32      $t0, $t0, 22
    ctx->pc = 0x1474a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 22));
    // 0x1474ac: 0x846fe  dsrl32      $t0, $t0, 27
    ctx->pc = 0x1474acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 27));
    // 0x1474b0: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x1474b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1474b4: 0xa0480001  sb          $t0, 0x1($v0)
    ctx->pc = 0x1474b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x1474b8: 0x92280001  lbu         $t0, 0x1($s1)
    ctx->pc = 0x1474b8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1474bc: 0x8467c  dsll32      $t0, $t0, 25
    ctx->pc = 0x1474bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 25));
    // 0x1474c0: 0x846fe  dsrl32      $t0, $t0, 27
    ctx->pc = 0x1474c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 27));
    // 0x1474c4: 0x840c0  sll         $t0, $t0, 3
    ctx->pc = 0x1474c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1474c8: 0xa0480002  sb          $t0, 0x2($v0)
    ctx->pc = 0x1474c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 8));
    // 0x1474cc: 0x92280001  lbu         $t0, 0x1($s1)
    ctx->pc = 0x1474ccu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x1474d0: 0x8463c  dsll32      $t0, $t0, 24
    ctx->pc = 0x1474d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 24));
    // 0x1474d4: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1474d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1474d8: 0x847fe  dsrl32      $t0, $t0, 31
    ctx->pc = 0x1474d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 31));
    // 0x1474dc: 0x8300a  movz        $a2, $zero, $t0
    ctx->pc = 0x1474dcu;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x1474e0: 0xa0460003  sb          $a2, 0x3($v0)
    ctx->pc = 0x1474e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x1474e4: 0x14a0ffe8  bnez        $a1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1474E4u;
    {
        const bool branch_taken_0x1474e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1474E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1474E4u;
        // 0x1474e8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1474e4) {
            ctx->pc = 0x147488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147488;
        }
    }
    ctx->pc = 0x1474ECu;
label_1474ec:
    // 0x1474ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1474ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1474f0: 0x72202a  slt         $a0, $v1, $s2
    ctx->pc = 0x1474f0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1474f4: 0x1480ffe1  bnez        $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1474F4u;
    {
        const bool branch_taken_0x1474f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1474f4) {
            ctx->pc = 0x14747Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14747c;
        }
    }
    ctx->pc = 0x1474FCu;
label_1474fc:
    // 0x1474fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1474fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147500: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x147500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x147504: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x147504u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147508: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14750c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14750cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147510: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147514: 0x3e00008  jr          $ra
    ctx->pc = 0x147514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147514u;
        // 0x147518: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14751Cu;
    // 0x14751c: 0x0  nop
    ctx->pc = 0x14751cu;
    // NOP
    ctx->pc = 0x147520u;
}
