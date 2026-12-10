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

// Function: sub_002A72F0
// Address: 0x2a72f0 - 0x2a75f0
void sub_002A72F0_0x2a72f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A72F0_0x2a72f0");
#endif

    switch (ctx->pc) {
        case 0x2a7328u: goto label_2a7328;
        case 0x2a733cu: goto label_2a733c;
        case 0x2a7364u: goto label_2a7364;
        case 0x2a73acu: goto label_2a73ac;
        case 0x2a73e4u: goto label_2a73e4;
        case 0x2a741cu: goto label_2a741c;
        case 0x2a7454u: goto label_2a7454;
        case 0x2a7488u: goto label_2a7488;
        case 0x2a74c0u: goto label_2a74c0;
        case 0x2a74d8u: goto label_2a74d8;
        case 0x2a74e0u: goto label_2a74e0;
        case 0x2a74e8u: goto label_2a74e8;
        case 0x2a74f0u: goto label_2a74f0;
        case 0x2a74f8u: goto label_2a74f8;
        case 0x2a7500u: goto label_2a7500;
        case 0x2a7508u: goto label_2a7508;
        case 0x2a7510u: goto label_2a7510;
        case 0x2a7518u: goto label_2a7518;
        case 0x2a7574u: goto label_2a7574;
        case 0x2a7588u: goto label_2a7588;
        case 0x2a75d0u: goto label_2a75d0;
        case 0x2a75d8u: goto label_2a75d8;
        case 0x2a75e0u: goto label_2a75e0;
        default: break;
    }

    ctx->pc = 0x2a72f0u;

    // 0x2a72f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a72f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a72f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a72f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a72f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a72f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a72fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a72fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7300: 0x6000075  bltz        $s0, . + 4 + (0x75 << 2)
    ctx->pc = 0x2A7300u;
    {
        const bool branch_taken_0x2a7300 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a7300) {
            ctx->pc = 0x2A74D8u;
            goto label_2a74d8;
        }
    }
    ctx->pc = 0x2A7308u;
    // 0x2a7308: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a7308u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a730c: 0x10200072  beqz        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x2A730Cu;
    {
        const bool branch_taken_0x2a730c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a730c) {
            ctx->pc = 0x2A74D8u;
            goto label_2a74d8;
        }
    }
    ctx->pc = 0x2A7314u;
    // 0x2a7314: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a7314u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a7318: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a731c: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a731cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a7320: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a7320u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a7324: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a7324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a7328:
    // 0x2a7328: 0x1080007b  beqz        $a0, . + 4 + (0x7B << 2)
    ctx->pc = 0x2A7328u;
    {
        const bool branch_taken_0x2a7328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7328) {
            ctx->pc = 0x2A7518u;
            goto label_2a7518;
        }
    }
    ctx->pc = 0x2A7330u;
    // 0x2a7330: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a7330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7334: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2A7334u;
    SET_GPR_U32(ctx, 31, 0x2A733Cu);
    ctx->pc = 0x2A7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7334u;
    // 0x2a7338: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2A7334u, 0x2A733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A733Cu;
label_2a733c:
    // 0x2a733c: 0x6000068  bltz        $s0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2A733Cu;
    {
        const bool branch_taken_0x2a733c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a733c) {
            ctx->pc = 0x2A74E0u;
            goto label_2a74e0;
        }
    }
    ctx->pc = 0x2A7344u;
    // 0x2a7344: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a7344u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a7348: 0x10200065  beqz        $at, . + 4 + (0x65 << 2)
    ctx->pc = 0x2A7348u;
    {
        const bool branch_taken_0x2a7348 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7348) {
            ctx->pc = 0x2A74E0u;
            goto label_2a74e0;
        }
    }
    ctx->pc = 0x2A7350u;
    // 0x2a7350: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a7350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a7354: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a7358: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a7358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a735c: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a735cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a7360: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a7360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a7364:
    // 0x2a7364: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A7364u;
    {
        const bool branch_taken_0x2a7364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7364) {
            ctx->pc = 0x2A7384u;
            goto label_2a7384;
        }
    }
    ctx->pc = 0x2A736Cu;
    // 0x2a736c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2a736cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a7370: 0x306300f8  andi        $v1, $v1, 0xF8
    ctx->pc = 0x2a7370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)248);
    // 0x2a7374: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2a7374u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a7378: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2a7378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a737c: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x2a737cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x2a7380: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2a7380u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a7384:
    // 0x2a7384: 0x6000058  bltz        $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x2A7384u;
    {
        const bool branch_taken_0x2a7384 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a7384) {
            ctx->pc = 0x2A74E8u;
            goto label_2a74e8;
        }
    }
    ctx->pc = 0x2A738Cu;
    // 0x2a738c: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a738cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a7390: 0x10200055  beqz        $at, . + 4 + (0x55 << 2)
    ctx->pc = 0x2A7390u;
    {
        const bool branch_taken_0x2a7390 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7390) {
            ctx->pc = 0x2A74E8u;
            goto label_2a74e8;
        }
    }
    ctx->pc = 0x2A7398u;
    // 0x2a7398: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a7398u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a739c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a739cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a73a0: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a73a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a73a4: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a73a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a73a8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a73a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a73ac:
    // 0x2a73ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A73ACu;
    {
        const bool branch_taken_0x2a73ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a73ac) {
            ctx->pc = 0x2A73BCu;
            goto label_2a73bc;
        }
    }
    ctx->pc = 0x2A73B4u;
    // 0x2a73b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a73b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a73b8: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2a73b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
label_2a73bc:
    // 0x2a73bc: 0x600004c  bltz        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x2A73BCu;
    {
        const bool branch_taken_0x2a73bc = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a73bc) {
            ctx->pc = 0x2A74F0u;
            goto label_2a74f0;
        }
    }
    ctx->pc = 0x2A73C4u;
    // 0x2a73c4: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a73c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a73c8: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x2A73C8u;
    {
        const bool branch_taken_0x2a73c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a73c8) {
            ctx->pc = 0x2A74F0u;
            goto label_2a74f0;
        }
    }
    ctx->pc = 0x2A73D0u;
    // 0x2a73d0: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a73d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a73d4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a73d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a73d8: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a73d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a73dc: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a73dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a73e0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a73e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a73e4:
    // 0x2a73e4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A73E4u;
    {
        const bool branch_taken_0x2a73e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a73e4) {
            ctx->pc = 0x2A73F4u;
            goto label_2a73f4;
        }
    }
    ctx->pc = 0x2A73ECu;
    // 0x2a73ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a73ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a73f0: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2a73f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
label_2a73f4:
    // 0x2a73f4: 0x6000040  bltz        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2A73F4u;
    {
        const bool branch_taken_0x2a73f4 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a73f4) {
            ctx->pc = 0x2A74F8u;
            goto label_2a74f8;
        }
    }
    ctx->pc = 0x2A73FCu;
    // 0x2a73fc: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a73fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a7400: 0x1020003d  beqz        $at, . + 4 + (0x3D << 2)
    ctx->pc = 0x2A7400u;
    {
        const bool branch_taken_0x2a7400 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7400) {
            ctx->pc = 0x2A74F8u;
            goto label_2a74f8;
        }
    }
    ctx->pc = 0x2A7408u;
    // 0x2a7408: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a7408u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a740c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a740cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a7410: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a7410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a7414: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a7414u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a7418: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a7418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a741c:
    // 0x2a741c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A741Cu;
    {
        const bool branch_taken_0x2a741c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a741c) {
            ctx->pc = 0x2A742Cu;
            goto label_2a742c;
        }
    }
    ctx->pc = 0x2A7424u;
    // 0x2a7424: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a7424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7428: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2a7428u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
label_2a742c:
    // 0x2a742c: 0x6000034  bltz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2A742Cu;
    {
        const bool branch_taken_0x2a742c = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a742c) {
            ctx->pc = 0x2A7500u;
            goto label_2a7500;
        }
    }
    ctx->pc = 0x2A7434u;
    // 0x2a7434: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a7434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a7438: 0x10200031  beqz        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x2A7438u;
    {
        const bool branch_taken_0x2a7438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7438) {
            ctx->pc = 0x2A7500u;
            goto label_2a7500;
        }
    }
    ctx->pc = 0x2A7440u;
    // 0x2a7440: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a7440u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a7444: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a7448: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a7448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a744c: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a744cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a7450: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a7450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a7454:
    // 0x2a7454: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7454u;
    {
        const bool branch_taken_0x2a7454 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7454) {
            ctx->pc = 0x2A7460u;
            goto label_2a7460;
        }
    }
    ctx->pc = 0x2A745Cu;
    // 0x2a745c: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x2a745cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 0));
label_2a7460:
    // 0x2a7460: 0x6000029  bltz        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2A7460u;
    {
        const bool branch_taken_0x2a7460 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a7460) {
            ctx->pc = 0x2A7508u;
            goto label_2a7508;
        }
    }
    ctx->pc = 0x2A7468u;
    // 0x2a7468: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a7468u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a746c: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x2A746Cu;
    {
        const bool branch_taken_0x2a746c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a746c) {
            ctx->pc = 0x2A7508u;
            goto label_2a7508;
        }
    }
    ctx->pc = 0x2A7474u;
    // 0x2a7474: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a7474u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a7478: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a747c: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a747cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a7480: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a7480u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a7484: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a7484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a7488:
    // 0x2a7488: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7488u;
    {
        const bool branch_taken_0x2a7488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7488) {
            ctx->pc = 0x2A7498u;
            goto label_2a7498;
        }
    }
    ctx->pc = 0x2A7490u;
    // 0x2a7490: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2a7490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a7494: 0xa0830005  sb          $v1, 0x5($a0)
    ctx->pc = 0x2a7494u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 3));
label_2a7498:
    // 0x2a7498: 0x600001d  bltz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2A7498u;
    {
        const bool branch_taken_0x2a7498 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x2a7498) {
            ctx->pc = 0x2A7510u;
            goto label_2a7510;
        }
    }
    ctx->pc = 0x2A74A0u;
    // 0x2a74a0: 0x2a010002  slti        $at, $s0, 0x2
    ctx->pc = 0x2a74a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a74a4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A74A4u;
    {
        const bool branch_taken_0x2a74a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a74a4) {
            ctx->pc = 0x2A7510u;
            goto label_2a7510;
        }
    }
    ctx->pc = 0x2A74ACu;
    // 0x2a74ac: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x2a74acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2a74b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a74b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a74b4: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a74b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a74b8: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2a74b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2a74bc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2a74bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a74c0:
    // 0x2a74c0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2A74C0u;
    {
        const bool branch_taken_0x2a74c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a74c0) {
            ctx->pc = 0x2A7518u;
            goto label_2a7518;
        }
    }
    ctx->pc = 0x2A74C8u;
    // 0x2a74c8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2a74c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2a74cc: 0xa0830006  sb          $v1, 0x6($a0)
    ctx->pc = 0x2a74ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a74d0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2A74D0u;
    {
        const bool branch_taken_0x2a74d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A74D0u;
        // 0x2a74d4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a74d0) {
            ctx->pc = 0x2A751Cu;
            goto label_2a751c;
        }
    }
    ctx->pc = 0x2A74D8u;
label_2a74d8:
    // 0x2a74d8: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x2A74D8u;
    {
        const bool branch_taken_0x2a74d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A74D8u;
        // 0x2a74dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a74d8) {
            ctx->pc = 0x2A7328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7328;
        }
    }
    ctx->pc = 0x2A74E0u;
label_2a74e0:
    // 0x2a74e0: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x2A74E0u;
    {
        const bool branch_taken_0x2a74e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A74E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A74E0u;
        // 0x2a74e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a74e0) {
            ctx->pc = 0x2A7364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7364;
        }
    }
    ctx->pc = 0x2A74E8u;
label_2a74e8:
    // 0x2a74e8: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x2A74E8u;
    {
        const bool branch_taken_0x2a74e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A74ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A74E8u;
        // 0x2a74ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a74e8) {
            ctx->pc = 0x2A73ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a73ac;
        }
    }
    ctx->pc = 0x2A74F0u;
label_2a74f0:
    // 0x2a74f0: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x2A74F0u;
    {
        const bool branch_taken_0x2a74f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A74F0u;
        // 0x2a74f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a74f0) {
            ctx->pc = 0x2A73E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a73e4;
        }
    }
    ctx->pc = 0x2A74F8u;
label_2a74f8:
    // 0x2a74f8: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2A74F8u;
    {
        const bool branch_taken_0x2a74f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A74FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A74F8u;
        // 0x2a74fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a74f8) {
            ctx->pc = 0x2A741Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a741c;
        }
    }
    ctx->pc = 0x2A7500u;
label_2a7500:
    // 0x2a7500: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2A7500u;
    {
        const bool branch_taken_0x2a7500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7500u;
        // 0x2a7504: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7500) {
            ctx->pc = 0x2A7454u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7454;
        }
    }
    ctx->pc = 0x2A7508u;
label_2a7508:
    // 0x2a7508: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x2A7508u;
    {
        const bool branch_taken_0x2a7508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7508u;
        // 0x2a750c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7508) {
            ctx->pc = 0x2A7488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7488;
        }
    }
    ctx->pc = 0x2A7510u;
label_2a7510:
    // 0x2a7510: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2A7510u;
    {
        const bool branch_taken_0x2a7510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7510u;
        // 0x2a7514: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7510) {
            ctx->pc = 0x2A74C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a74c0;
        }
    }
    ctx->pc = 0x2A7518u;
label_2a7518:
    // 0x2a7518: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a7518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2a751c:
    // 0x2a751c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a751cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a7520: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7520u;
        // 0x2a7524: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7528u;
    // 0x2a7528: 0x0  nop
    ctx->pc = 0x2a7528u;
    // NOP
    // 0x2a752c: 0x0  nop
    ctx->pc = 0x2a752cu;
    // NOP
    // 0x2a7530: 0x3c020ff0  lui         $v0, 0xFF0
    ctx->pc = 0x2a7530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4080 << 16));
    // 0x2a7534: 0x344600ff  ori         $a2, $v0, 0xFF
    ctx->pc = 0x2a7534u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x2a7538: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2a7538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a753c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2a753cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a7540: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2a7540u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a7544: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2a7544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2a7548: 0x24631370  addiu       $v1, $v1, 0x1370
    ctx->pc = 0x2a7548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4976));
    // 0x2a754c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2a754cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a7550: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2A7550u;
    {
        const bool branch_taken_0x2a7550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7550u;
        // 0x2a7554: 0xa61024  and         $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7550) {
            ctx->pc = 0x2A75D8u;
            goto label_2a75d8;
        }
    }
    ctx->pc = 0x2A7558u;
    // 0x2a7558: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2a7558u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a755c: 0x29610002  slti        $at, $t3, 0x2
    ctx->pc = 0x2a755cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a7560: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A7560u;
    {
        const bool branch_taken_0x2a7560 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7560u;
        // 0x2a7564: 0x2467000f  addiu       $a3, $v1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7560) {
            ctx->pc = 0x2A75D0u;
            goto label_2a75d0;
        }
    }
    ctx->pc = 0x2A7568u;
    // 0x2a7568: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2a7568u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2a756c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2a756cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7570: 0x24c6b050  addiu       $a2, $a2, -0x4FB0
    ctx->pc = 0x2a7570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946896));
label_2a7574:
    // 0x2a7574: 0xb1940  sll         $v1, $t3, 5
    ctx->pc = 0x2a7574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x2a7578: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2a7578u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a757c: 0xc34821  addu        $t1, $a2, $v1
    ctx->pc = 0x2a757cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x2a7580: 0xb18c0  sll         $v1, $t3, 3
    ctx->pc = 0x2a7580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x2a7584: 0xe34021  addu        $t0, $a3, $v1
    ctx->pc = 0x2a7584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_2a7588:
    // 0x2a7588: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x2a7588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2a758c: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x2a758cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x2a7590: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x2a7590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x2a7594: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A7594u;
    {
        const bool branch_taken_0x2a7594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7594) {
            ctx->pc = 0x2A75A8u;
            goto label_2a75a8;
        }
    }
    ctx->pc = 0x2A759Cu;
    // 0x2a759c: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x2a759cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a75a0: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x2a75a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x2a75a4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2a75a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2a75a8:
    // 0x2a75a8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2a75a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2a75ac: 0x29430008  slti        $v1, $t2, 0x8
    ctx->pc = 0x2a75acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2a75b0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x2a75b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x2a75b4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x2A75B4u;
    {
        const bool branch_taken_0x2a75b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A75B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A75B4u;
        // 0x2a75b8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a75b4) {
            ctx->pc = 0x2A7588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7588;
        }
    }
    ctx->pc = 0x2A75BCu;
    // 0x2a75bc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2a75bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2a75c0: 0x29630002  slti        $v1, $t3, 0x2
    ctx->pc = 0x2a75c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a75c4: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2A75C4u;
    {
        const bool branch_taken_0x2a75c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a75c4) {
            ctx->pc = 0x2A7574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7574;
        }
    }
    ctx->pc = 0x2A75CCu;
    // 0x2a75cc: 0x0  nop
    ctx->pc = 0x2a75ccu;
    // NOP
label_2a75d0:
    // 0x2a75d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A75D0u;
    {
        const bool branch_taken_0x2a75d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a75d0) {
            ctx->pc = 0x2A75E0u;
            goto label_2a75e0;
        }
    }
    ctx->pc = 0x2A75D8u;
label_2a75d8:
    // 0x2a75d8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2A75D8u;
    {
        const bool branch_taken_0x2a75d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A75DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A75D8u;
        // 0x2a75dc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a75d8) {
            ctx->pc = 0x2A75D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a75d0;
        }
    }
    ctx->pc = 0x2A75E0u;
label_2a75e0:
    // 0x2a75e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A75E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A75E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A75E8u;
    // 0x2a75e8: 0x0  nop
    ctx->pc = 0x2a75e8u;
    // NOP
    // 0x2a75ec: 0x0  nop
    ctx->pc = 0x2a75ecu;
    // NOP
    ctx->pc = 0x2a75f0u;
}
