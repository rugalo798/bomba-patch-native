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

// Function: sub_002864E0
// Address: 0x2864e0 - 0x286650
void sub_002864E0_0x2864e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002864E0_0x2864e0");
#endif

    switch (ctx->pc) {
        case 0x28650cu: goto label_28650c;
        case 0x286620u: goto label_286620;
        case 0x286634u: goto label_286634;
        case 0x28663cu: goto label_28663c;
        default: break;
    }

    ctx->pc = 0x2864e0u;

    // 0x2864e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2864e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2864e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2864e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2864e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2864e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2864ec: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x2864ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x2864f0: 0x26101d30  addiu       $s0, $s0, 0x1D30
    ctx->pc = 0x2864f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7472));
    // 0x2864f4: 0x12000051  beqz        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x2864F4u;
    {
        const bool branch_taken_0x2864f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2864f4) {
            ctx->pc = 0x28663Cu;
            goto label_28663c;
        }
    }
    ctx->pc = 0x2864FCu;
    // 0x2864fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2864fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x286500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286504: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x286504u;
    SET_GPR_U32(ctx, 31, 0x28650Cu);
    ctx->pc = 0x286508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286504u;
    // 0x286508: 0x24060154  addiu       $a2, $zero, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x286504u, 0x28650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28650Cu;
label_28650c:
    // 0x28650c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x28650cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286510: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x286510u;
    {
        const bool branch_taken_0x286510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x286514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286510u;
        // 0x286514: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286510) {
            ctx->pc = 0x286520u;
            goto label_286520;
        }
    }
    ctx->pc = 0x286518u;
    // 0x286518: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x286518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x28651c: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x28651cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_286520:
    // 0x286520: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286524: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286528: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x286528u;
    {
        const bool branch_taken_0x286528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286528) {
            ctx->pc = 0x286538u;
            goto label_286538;
        }
    }
    ctx->pc = 0x286530u;
    // 0x286530: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x286530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x286534: 0xa0620004  sb          $v0, 0x4($v1)
    ctx->pc = 0x286534u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 2));
label_286538:
    // 0x286538: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28653c: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x28653cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286540: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x286540u;
    {
        const bool branch_taken_0x286540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286540) {
            ctx->pc = 0x286550u;
            goto label_286550;
        }
    }
    ctx->pc = 0x286548u;
    // 0x286548: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x286548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28654c: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x28654cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_286550:
    // 0x286550: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x286554: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x286554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286558: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x286558u;
    {
        const bool branch_taken_0x286558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286558) {
            ctx->pc = 0x286578u;
            goto label_286578;
        }
    }
    ctx->pc = 0x286560u;
    // 0x286560: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x286560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x286564: 0x304200f8  andi        $v0, $v0, 0xF8
    ctx->pc = 0x286564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)248);
    // 0x286568: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x286568u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x28656c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x28656cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x286570: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x286570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x286574: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x286574u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_286578:
    // 0x286578: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x286578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28657c: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x28657cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x286580: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x286580u;
    {
        const bool branch_taken_0x286580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x286580) {
            ctx->pc = 0x2865A0u;
            goto label_2865a0;
        }
    }
    ctx->pc = 0x286588u;
    // 0x286588: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x286588u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x28658c: 0x304200f8  andi        $v0, $v0, 0xF8
    ctx->pc = 0x28658cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)248);
    // 0x286590: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x286590u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x286594: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x286594u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x286598: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x286598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x28659c: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x28659cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_2865a0:
    // 0x2865a0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2865a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2865a4: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x2865a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x2865a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2865A8u;
    {
        const bool branch_taken_0x2865a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2865a8) {
            ctx->pc = 0x2865C8u;
            goto label_2865c8;
        }
    }
    ctx->pc = 0x2865B0u;
    // 0x2865b0: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x2865b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2865b4: 0x304200c7  andi        $v0, $v0, 0xC7
    ctx->pc = 0x2865b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)199);
    // 0x2865b8: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x2865b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x2865bc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x2865bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2865c0: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x2865c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x2865c4: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x2865c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_2865c8:
    // 0x2865c8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2865c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2865cc: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x2865ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x2865d0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2865D0u;
    {
        const bool branch_taken_0x2865d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2865d0) {
            ctx->pc = 0x2865F0u;
            goto label_2865f0;
        }
    }
    ctx->pc = 0x2865D8u;
    // 0x2865d8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x2865d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2865dc: 0x304200c7  andi        $v0, $v0, 0xC7
    ctx->pc = 0x2865dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)199);
    // 0x2865e0: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x2865e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x2865e4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x2865e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x2865e8: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x2865e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x2865ec: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x2865ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
label_2865f0:
    // 0x2865f0: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x2865f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x2865f4: 0x24631d30  addiu       $v1, $v1, 0x1D30
    ctx->pc = 0x2865f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7472));
    // 0x2865f8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2865F8u;
    {
        const bool branch_taken_0x2865f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2865f8) {
            ctx->pc = 0x28660Cu;
            goto label_28660c;
        }
    }
    ctx->pc = 0x286600u;
    // 0x286600: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x286600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x286604: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x286604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x286608: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x286608u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_28660c:
    // 0x28660c: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x28660cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x286610: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x286610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286614: 0x24841d10  addiu       $a0, $a0, 0x1D10
    ctx->pc = 0x286614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7440));
    // 0x286618: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x286618u;
    SET_GPR_U32(ctx, 31, 0x286620u);
    ctx->pc = 0x28661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286618u;
    // 0x28661c: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x286618u, 0x286620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286620u;
label_286620:
    // 0x286620: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x286620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x286624: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x286624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286628: 0x24841cf0  addiu       $a0, $a0, 0x1CF0
    ctx->pc = 0x286628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7408));
    // 0x28662c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x28662Cu;
    SET_GPR_U32(ctx, 31, 0x286634u);
    ctx->pc = 0x286630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28662Cu;
    // 0x286630: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x28662Cu, 0x286634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286634u;
label_286634:
    // 0x286634: 0xc0a9ca4  jal         func_2A7290
    ctx->pc = 0x286634u;
    SET_GPR_U32(ctx, 31, 0x28663Cu);
    ctx->pc = 0x2A7290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7290u, 0x286634u, 0x28663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28663Cu;
label_28663c:
    // 0x28663c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28663cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x286640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286644: 0x3e00008  jr          $ra
    ctx->pc = 0x286644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286644u;
        // 0x286648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28664Cu;
    // 0x28664c: 0x0  nop
    ctx->pc = 0x28664cu;
    // NOP
    ctx->pc = 0x286650u;
}
