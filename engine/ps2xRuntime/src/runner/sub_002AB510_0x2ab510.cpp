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

// Function: sub_002AB510
// Address: 0x2ab510 - 0x2ab790
void sub_002AB510_0x2ab510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB510_0x2ab510");
#endif

    switch (ctx->pc) {
        case 0x2ab524u: goto label_2ab524;
        case 0x2ab540u: goto label_2ab540;
        case 0x2ab55cu: goto label_2ab55c;
        case 0x2ab578u: goto label_2ab578;
        case 0x2ab594u: goto label_2ab594;
        case 0x2ab5b0u: goto label_2ab5b0;
        case 0x2ab5ccu: goto label_2ab5cc;
        case 0x2ab5e8u: goto label_2ab5e8;
        case 0x2ab604u: goto label_2ab604;
        case 0x2ab620u: goto label_2ab620;
        case 0x2ab63cu: goto label_2ab63c;
        case 0x2ab658u: goto label_2ab658;
        case 0x2ab674u: goto label_2ab674;
        case 0x2ab6a4u: goto label_2ab6a4;
        case 0x2ab6e0u: goto label_2ab6e0;
        case 0x2ab6f0u: goto label_2ab6f0;
        case 0x2ab6f8u: goto label_2ab6f8;
        case 0x2ab700u: goto label_2ab700;
        case 0x2ab708u: goto label_2ab708;
        case 0x2ab710u: goto label_2ab710;
        case 0x2ab718u: goto label_2ab718;
        case 0x2ab720u: goto label_2ab720;
        case 0x2ab728u: goto label_2ab728;
        case 0x2ab730u: goto label_2ab730;
        case 0x2ab738u: goto label_2ab738;
        case 0x2ab740u: goto label_2ab740;
        case 0x2ab748u: goto label_2ab748;
        case 0x2ab754u: goto label_2ab754;
        case 0x2ab760u: goto label_2ab760;
        case 0x2ab768u: goto label_2ab768;
        case 0x2ab770u: goto label_2ab770;
        case 0x2ab778u: goto label_2ab778;
        default: break;
    }

    ctx->pc = 0x2ab510u;

    // 0x2ab510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ab510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ab514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ab514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ab518: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ab518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ab51c: 0xc2f8ab8  jal         func_BE2AE0
    ctx->pc = 0x2AB51Cu;
    SET_GPR_U32(ctx, 31, 0x2AB524u);
    ctx->pc = 0x2AB520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB51Cu;
    // 0x2ab520: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2AE0u, 0x2AB51Cu, 0x2AB524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB524u;
label_2ab524:
    // 0x2ab524: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab528: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab528u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab52c: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab530: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab530u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab534: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab538: 0xc2f88c8  jal         func_BE2320
    ctx->pc = 0x2AB538u;
    SET_GPR_U32(ctx, 31, 0x2AB540u);
    ctx->pc = 0x2AB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB538u;
    // 0x2ab53c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2320u, 0x2AB538u, 0x2AB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB540u;
label_2ab540:
    // 0x2ab540: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab544: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab548: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab54c: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab54cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab550: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab554: 0xc2f8634  jal         func_BE18D0
    ctx->pc = 0x2AB554u;
    SET_GPR_U32(ctx, 31, 0x2AB55Cu);
    ctx->pc = 0x2AB558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB554u;
    // 0x2ab558: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE18D0u, 0x2AB554u, 0x2AB55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB55Cu;
label_2ab55c:
    // 0x2ab55c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab55cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab560: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab564: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab568: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab568u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab56c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab570: 0xc2f82a8  jal         func_BE0AA0
    ctx->pc = 0x2AB570u;
    SET_GPR_U32(ctx, 31, 0x2AB578u);
    ctx->pc = 0x2AB574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB570u;
    // 0x2ab574: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0AA0u, 0x2AB570u, 0x2AB578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB578u;
label_2ab578:
    // 0x2ab578: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab57c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab57cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab580: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab584: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab584u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab588: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab58c: 0xc2f7ef0  jal         func_BDFBC0
    ctx->pc = 0x2AB58Cu;
    SET_GPR_U32(ctx, 31, 0x2AB594u);
    ctx->pc = 0x2AB590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB58Cu;
    // 0x2ab590: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFBC0u, 0x2AB58Cu, 0x2AB594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB594u;
label_2ab594:
    // 0x2ab594: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab598: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab59c: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab59cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab5a0: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab5a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab5a8: 0xc2f880c  jal         func_BE2030
    ctx->pc = 0x2AB5A8u;
    SET_GPR_U32(ctx, 31, 0x2AB5B0u);
    ctx->pc = 0x2AB5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5A8u;
    // 0x2ab5ac: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2030u, 0x2AB5A8u, 0x2AB5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB5B0u;
label_2ab5b0:
    // 0x2ab5b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab5b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab5b4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab5b8: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab5bc: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab5c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab5c4: 0xc2f762c  jal         func_BDD8B0
    ctx->pc = 0x2AB5C4u;
    SET_GPR_U32(ctx, 31, 0x2AB5CCu);
    ctx->pc = 0x2AB5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5C4u;
    // 0x2ab5c8: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD8B0u, 0x2AB5C4u, 0x2AB5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB5CCu;
label_2ab5cc:
    // 0x2ab5cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab5d0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab5d4: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab5d8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab5dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab5e0: 0xc2f7b10  jal         func_BDEC40
    ctx->pc = 0x2AB5E0u;
    SET_GPR_U32(ctx, 31, 0x2AB5E8u);
    ctx->pc = 0x2AB5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5E0u;
    // 0x2ab5e4: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDEC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC40u, 0x2AB5E0u, 0x2AB5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB5E8u;
label_2ab5e8:
    // 0x2ab5e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab5ec: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab5f0: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab5f4: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab5f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab5fc: 0xc2f72bc  jal         func_BDCAF0
    ctx->pc = 0x2AB5FCu;
    SET_GPR_U32(ctx, 31, 0x2AB604u);
    ctx->pc = 0x2AB600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5FCu;
    // 0x2ab600: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCAF0u, 0x2AB5FCu, 0x2AB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB604u;
label_2ab604:
    // 0x2ab604: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab604u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab608: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab60c: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab610: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab610u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab614: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab618: 0xc2f6eb8  jal         func_BDBAE0
    ctx->pc = 0x2AB618u;
    SET_GPR_U32(ctx, 31, 0x2AB620u);
    ctx->pc = 0x2AB61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB618u;
    // 0x2ab61c: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDBAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBAE0u, 0x2AB618u, 0x2AB620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB620u;
label_2ab620:
    // 0x2ab620: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab624: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab628: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab62c: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab62cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab630: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab634: 0xc2f67f4  jal         func_BD9FD0
    ctx->pc = 0x2AB634u;
    SET_GPR_U32(ctx, 31, 0x2AB63Cu);
    ctx->pc = 0x2AB638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB634u;
    // 0x2ab638: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD9FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD9FD0u, 0x2AB634u, 0x2AB63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB63Cu;
label_2ab63c:
    // 0x2ab63c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab640: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab644: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab648: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab648u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab64c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab650: 0xc2fafac  jal         func_BEBEB0
    ctx->pc = 0x2AB650u;
    SET_GPR_U32(ctx, 31, 0x2AB658u);
    ctx->pc = 0x2AB654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB650u;
    // 0x2ab654: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEBEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEBEB0u, 0x2AB650u, 0x2AB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB658u;
label_2ab658:
    // 0x2ab658: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ab658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab65c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2ab65cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2ab660: 0x24632810  addiu       $v1, $v1, 0x2810
    ctx->pc = 0x2ab660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10256));
    // 0x2ab664: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x2ab664u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab668: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ab668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2ab66c: 0xc2f6338  jal         func_BD8CE0
    ctx->pc = 0x2AB66Cu;
    SET_GPR_U32(ctx, 31, 0x2AB674u);
    ctx->pc = 0x2AB670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB66Cu;
    // 0x2ab670: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD8CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD8CE0u, 0x2AB66Cu, 0x2AB674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB674u;
label_2ab674:
    // 0x2ab674: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x2ab674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab678: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2ab678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2ab67c: 0x24a52810  addiu       $a1, $a1, 0x2810
    ctx->pc = 0x2ab67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10256));
    // 0x2ab680: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2ab680u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2ab684: 0x24900001  addiu       $s0, $a0, 0x1
    ctx->pc = 0x2ab684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2ab688: 0xa32021  addu        $a0, $a1, $v1
    ctx->pc = 0x2ab688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2ab68c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x2ab68cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab690: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2ab690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ab694: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ab694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ab698: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2ab698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ab69c: 0xc307154  jal         func_C1C550
    ctx->pc = 0x2AB69Cu;
    SET_GPR_U32(ctx, 31, 0x2AB6A4u);
    ctx->pc = 0x2AB6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB69Cu;
    // 0x2ab6a0: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC1C550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC1C550u, 0x2AB69Cu, 0x2AB6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6A4u;
label_2ab6a4:
    // 0x2ab6a4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x2ab6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2ab6a8: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x2ab6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x2ab6ac: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x2ab6acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2ab6b0: 0x24a52810  addiu       $a1, $a1, 0x2810
    ctx->pc = 0x2ab6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10256));
    // 0x2ab6b4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ab6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2ab6b8: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2ab6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ab6bc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2ab6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2ab6c0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x2ab6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2ab6c4: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2ab6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2ab6c8: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x2ab6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2ab6cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ab6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab6d0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2ab6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ab6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB6D8u;
        // 0x2ab6dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB6E0u;
label_2ab6e0:
    // 0x2ab6e0: 0x27bdfa00  addiu       $sp, $sp, -0x600
    ctx->pc = 0x2ab6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965760));
    // 0x2ab6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ab6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ab6e8: 0xc2f8abc  jal         func_BE2AF0
    ctx->pc = 0x2AB6E8u;
    SET_GPR_U32(ctx, 31, 0x2AB6F0u);
    ctx->pc = 0xBE2AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2AF0u, 0x2AB6E8u, 0x2AB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6F0u;
label_2ab6f0:
    // 0x2ab6f0: 0xc2f88cc  jal         func_BE2330
    ctx->pc = 0x2AB6F0u;
    SET_GPR_U32(ctx, 31, 0x2AB6F8u);
    ctx->pc = 0xBE2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2330u, 0x2AB6F0u, 0x2AB6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6F8u;
label_2ab6f8:
    // 0x2ab6f8: 0xc2f8638  jal         func_BE18E0
    ctx->pc = 0x2AB6F8u;
    SET_GPR_U32(ctx, 31, 0x2AB700u);
    ctx->pc = 0xBE18E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE18E0u, 0x2AB6F8u, 0x2AB700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB700u;
label_2ab700:
    // 0x2ab700: 0xc2f82ac  jal         func_BE0AB0
    ctx->pc = 0x2AB700u;
    SET_GPR_U32(ctx, 31, 0x2AB708u);
    ctx->pc = 0xBE0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0AB0u, 0x2AB700u, 0x2AB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB708u;
label_2ab708:
    // 0x2ab708: 0xc2f7ef4  jal         func_BDFBD0
    ctx->pc = 0x2AB708u;
    SET_GPR_U32(ctx, 31, 0x2AB710u);
    ctx->pc = 0xBDFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDFBD0u, 0x2AB708u, 0x2AB710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB710u;
label_2ab710:
    // 0x2ab710: 0xc2f8810  jal         func_BE2040
    ctx->pc = 0x2AB710u;
    SET_GPR_U32(ctx, 31, 0x2AB718u);
    ctx->pc = 0xBE2040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2040u, 0x2AB710u, 0x2AB718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB718u;
label_2ab718:
    // 0x2ab718: 0xc2f7630  jal         func_BDD8C0
    ctx->pc = 0x2AB718u;
    SET_GPR_U32(ctx, 31, 0x2AB720u);
    ctx->pc = 0xBDD8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD8C0u, 0x2AB718u, 0x2AB720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB720u;
label_2ab720:
    // 0x2ab720: 0xc2f7b14  jal         func_BDEC50
    ctx->pc = 0x2AB720u;
    SET_GPR_U32(ctx, 31, 0x2AB728u);
    ctx->pc = 0xBDEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDEC50u, 0x2AB720u, 0x2AB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB728u;
label_2ab728:
    // 0x2ab728: 0xc2f72c0  jal         func_BDCB00
    ctx->pc = 0x2AB728u;
    SET_GPR_U32(ctx, 31, 0x2AB730u);
    ctx->pc = 0xBDCB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCB00u, 0x2AB728u, 0x2AB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB730u;
label_2ab730:
    // 0x2ab730: 0xc2f6ebc  jal         func_BDBAF0
    ctx->pc = 0x2AB730u;
    SET_GPR_U32(ctx, 31, 0x2AB738u);
    ctx->pc = 0xBDBAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDBAF0u, 0x2AB730u, 0x2AB738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB738u;
label_2ab738:
    // 0x2ab738: 0xc307158  jal         func_C1C560
    ctx->pc = 0x2AB738u;
    SET_GPR_U32(ctx, 31, 0x2AB740u);
    ctx->pc = 0xC1C560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC1C560u, 0x2AB738u, 0x2AB740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB740u;
label_2ab740:
    // 0x2ab740: 0xc2ff2fc  jal         func_BFCBF0
    ctx->pc = 0x2AB740u;
    SET_GPR_U32(ctx, 31, 0x2AB748u);
    ctx->pc = 0xBFCBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBFCBF0u, 0x2AB740u, 0x2AB748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB748u;
label_2ab748:
    // 0x2ab748: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2ab748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2ab74c: 0xc0aade4  jal         func_2AB790
    ctx->pc = 0x2AB74Cu;
    SET_GPR_U32(ctx, 31, 0x2AB754u);
    ctx->pc = 0x2AB750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB74Cu;
    // 0x2ab750: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB790u, 0x2AB74Cu, 0x2AB754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB754u;
label_2ab754:
    // 0x2ab754: 0x27a40304  addiu       $a0, $sp, 0x304
    ctx->pc = 0x2ab754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 772));
    // 0x2ab758: 0xc0aade4  jal         func_2AB790
    ctx->pc = 0x2AB758u;
    SET_GPR_U32(ctx, 31, 0x2AB760u);
    ctx->pc = 0x2AB75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB758u;
    // 0x2ab75c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB790u, 0x2AB758u, 0x2AB760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB760u;
label_2ab760:
    // 0x2ab760: 0xc2f67f8  jal         func_BD9FE0
    ctx->pc = 0x2AB760u;
    SET_GPR_U32(ctx, 31, 0x2AB768u);
    ctx->pc = 0x2AB764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB760u;
    // 0x2ab764: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBD9FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBD9FE0u, 0x2AB760u, 0x2AB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB768u;
label_2ab768:
    // 0x2ab768: 0xc2fafb0  jal         func_BEBEC0
    ctx->pc = 0x2AB768u;
    SET_GPR_U32(ctx, 31, 0x2AB770u);
    ctx->pc = 0xBEBEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEBEC0u, 0x2AB768u, 0x2AB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB770u;
label_2ab770:
    // 0x2ab770: 0xc0ac454  jal         func_2B1150
    ctx->pc = 0x2AB770u;
    SET_GPR_U32(ctx, 31, 0x2AB778u);
    ctx->pc = 0x2B1150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1150u, 0x2AB770u, 0x2AB778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB778u;
label_2ab778:
    // 0x2ab778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ab778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ab77c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB77Cu;
        // 0x2ab780: 0x27bd0600  addiu       $sp, $sp, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1536));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB784u;
    // 0x2ab784: 0x0  nop
    ctx->pc = 0x2ab784u;
    // NOP
    // 0x2ab788: 0x0  nop
    ctx->pc = 0x2ab788u;
    // NOP
    // 0x2ab78c: 0x0  nop
    ctx->pc = 0x2ab78cu;
    // NOP
    ctx->pc = 0x2ab790u;
}
