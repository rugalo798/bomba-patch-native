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

// Function: sub_00141750
// Address: 0x141750 - 0x141840
void sub_00141750_0x141750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141750_0x141750");
#endif

    switch (ctx->pc) {
        case 0x141778u: goto label_141778;
        case 0x1417b0u: goto label_1417b0;
        case 0x14181cu: goto label_14181c;
        default: break;
    }

    ctx->pc = 0x141750u;

    // 0x141750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x141750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x141754: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x141754u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x141758: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x141758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14175c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x14175cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x141760: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x141760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x141764: 0x24847510  addiu       $a0, $a0, 0x7510
    ctx->pc = 0x141764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29968));
    // 0x141768: 0x90508ae8  lbu         $s0, -0x7518($v0)
    ctx->pc = 0x141768u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x4E8AE8u));
    // 0x14176c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14176cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141770: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x141770u;
    SET_GPR_U32(ctx, 31, 0x141778u);
    ctx->pc = 0x141774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141770u;
    // 0x141774: 0x240615e0  addiu       $a2, $zero, 0x15E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x141770u, 0x141778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141778u;
label_141778:
    // 0x141778: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x141778u;
    {
        const bool branch_taken_0x141778 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x141778) {
            ctx->pc = 0x141784u;
            goto label_141784;
        }
    }
    ctx->pc = 0x141780u;
    // 0x141780: 0x641000e8  daddiu      $s0, $zero, 0xE8
    ctx->pc = 0x141780u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)232);
label_141784:
    // 0x141784: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x141784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x141788: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x141788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x14178c: 0xac648ae8  sw          $a0, -0x7518($v1)
    ctx->pc = 0x14178cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4E8AE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4E8AE8u, _value); } while (0);
    // 0x141790: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x141790u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x141794: 0x25297510  addiu       $t1, $t1, 0x7510
    ctx->pc = 0x141794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 29968));
    // 0x141798: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x141798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x14179c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x14179cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1417a0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1417a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1417a4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1417a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1417a8: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x1417a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1417ac: 0x34860800  ori         $a2, $a0, 0x800
    ctx->pc = 0x1417acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2048);
label_1417b0:
    // 0x1417b0: 0x2545ffe8  addiu       $a1, $t2, -0x18
    ctx->pc = 0x1417b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967272));
    // 0x1417b4: 0x25440018  addiu       $a0, $t2, 0x18
    ctx->pc = 0x1417b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x1417b8: 0x1053821  addu        $a3, $t0, $a1
    ctx->pc = 0x1417b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x1417bc: 0x1042821  addu        $a1, $t0, $a0
    ctx->pc = 0x1417bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1417c0: 0xad270000  sw          $a3, 0x0($t1)
    ctx->pc = 0x1417c0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
    // 0x1417c4: 0x2564ffff  addiu       $a0, $t3, -0x1
    ctx->pc = 0x1417c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1417c8: 0xad250004  sw          $a1, 0x4($t1)
    ctx->pc = 0x1417c8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 5));
    // 0x1417cc: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x1417ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1417d0: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x1417d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1417d4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1417D4u;
    {
        const bool branch_taken_0x1417d4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1417D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1417D4u;
        // 0x1417d8: 0x52183  sra         $a0, $a1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1417d4) {
            ctx->pc = 0x1417E4u;
            goto label_1417e4;
        }
    }
    ctx->pc = 0x1417DCu;
    // 0x1417dc: 0x24a4003f  addiu       $a0, $a1, 0x3F
    ctx->pc = 0x1417dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    // 0x1417e0: 0x42183  sra         $a0, $a0, 6
    ctx->pc = 0x1417e0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 6));
label_1417e4:
    // 0x1417e4: 0xa524000c  sh          $a0, 0xC($t1)
    ctx->pc = 0x1417e4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x1417e8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1417e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1417ec: 0x8c648ae8  lw          $a0, -0x7518($v1)
    ctx->pc = 0x1417ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294937320)));
    // 0x1417f0: 0x254a0018  addiu       $t2, $t2, 0x18
    ctx->pc = 0x1417f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x1417f4: 0x8b082b  sltu        $at, $a0, $t3
    ctx->pc = 0x1417f4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1417f8: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1417F8u;
    {
        const bool branch_taken_0x1417f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1417FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1417F8u;
        // 0x1417fc: 0x25290018  addiu       $t1, $t1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1417f8) {
            ctx->pc = 0x1417B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1417b0;
        }
    }
    ctx->pc = 0x141800u;
    // 0x141800: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x141800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x141804: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x141804u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x141808: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x141808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14180c: 0x24c67510  addiu       $a2, $a2, 0x7510
    ctx->pc = 0x14180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29968));
    // 0x141810: 0x428c0  sll         $a1, $a0, 3
    ctx->pc = 0x141810u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x141814: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x141814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x141818: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x141818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
label_14181c:
    // 0x14181c: 0x24847514  addiu       $a0, $a0, 0x7514
    ctx->pc = 0x14181cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29972));
    // 0x141820: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x141820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x141824: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x141824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x141828: 0xac657510  sw          $a1, 0x7510($v1)
    ctx->pc = 0x141828u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 29968), GPR_U32(ctx, 5));
    // 0x14182c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x14182cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x141830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x141830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x141834: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x141834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141838: 0x3e00008  jr          $ra
    ctx->pc = 0x141838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141838u;
        // 0x14183c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141840u;
}
