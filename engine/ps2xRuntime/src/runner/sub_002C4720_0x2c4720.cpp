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

// Function: sub_002C4720
// Address: 0x2c4720 - 0x2c48c0
void sub_002C4720_0x2c4720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4720_0x2c4720");
#endif

    switch (ctx->pc) {
        case 0x2c4760u: goto label_2c4760;
        case 0x2c479cu: goto label_2c479c;
        case 0x2c47b4u: goto label_2c47b4;
        case 0x2c47dcu: goto label_2c47dc;
        case 0x2c47f0u: goto label_2c47f0;
        case 0x2c4804u: goto label_2c4804;
        case 0x2c4814u: goto label_2c4814;
        case 0x2c4848u: goto label_2c4848;
        default: break;
    }

    ctx->pc = 0x2c4720u;

    // 0x2c4720: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2c4720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2c4724: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x2c4724u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x2c4728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c4728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c472c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c472cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c4730: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c4730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c4734: 0x24e74610  addiu       $a3, $a3, 0x4610
    ctx->pc = 0x2c4734u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17936));
    // 0x2c4738: 0xc46245f8  lwc1        $f2, 0x45F8($v1)
    ctx->pc = 0x2c4738u;
    { uint32_t bits = FAST_READ32(0x3945F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2c473c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2c473cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2c4740: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2c4740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2c4744: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c4744u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c4748: 0xc46145fc  lwc1        $f1, 0x45FC($v1)
    ctx->pc = 0x2c4748u;
    { uint32_t bits = FAST_READ32(0x3945FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c474c: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x2c474cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x2c4750: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2c4750u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2c4754: 0xc4604600  lwc1        $f0, 0x4600($v1)
    ctx->pc = 0x2c4754u;
    { uint32_t bits = FAST_READ32(0x394600u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c4758: 0xe7a100b4  swc1        $f1, 0xB4($sp)
    ctx->pc = 0x2c4758u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x2c475c: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x2c475cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_2c4760:
    // 0x2c4760: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2c4760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2c4764: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x2c4764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x2c4768: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x2c4768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2c476c: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x2c476cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x2c4770: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x2c4770u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x2c4774: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2c4774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x2c4778: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C4778u;
    {
        const bool branch_taken_0x2c4778 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x2C477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4778u;
        // 0x2c477c: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4778) {
            ctx->pc = 0x2C4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4760;
        }
    }
    ctx->pc = 0x2C4780u;
    // 0x2c4780: 0x8f848218  lw          $a0, -0x7DE8($gp)
    ctx->pc = 0x2c4780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4784: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2c4784u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c4788: 0x14600049  bnez        $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x2C4788u;
    {
        const bool branch_taken_0x2c4788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c4788) {
            ctx->pc = 0x2C48B0u;
            goto label_2c48b0;
        }
    }
    ctx->pc = 0x2C4790u;
    // 0x2c4790: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c4790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4794: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2C4794u;
    SET_GPR_U32(ctx, 31, 0x2C479Cu);
    ctx->pc = 0x2C4798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C4794u;
    // 0x2c4798: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2C4794u, 0x2C479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C479Cu;
label_2c479c:
    // 0x2c479c: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c479cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c47a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c47a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c47a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c47a8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2c47a8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x2c47ac: 0xc0cd1ec  jal         func_3347B0
    ctx->pc = 0x2C47ACu;
    SET_GPR_U32(ctx, 31, 0x2C47B4u);
    ctx->pc = 0x2C47B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C47ACu;
    // 0x2c47b0: 0x904415b4  lbu         $a0, 0x15B4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3347B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3347B0u, 0x2C47ACu, 0x2C47B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C47B4u;
label_2c47b4:
    // 0x2c47b4: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x2c47b4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2c47b8: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C47B8u;
    {
        const bool branch_taken_0x2c47b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c47b8) {
            ctx->pc = 0x2C481Cu;
            goto label_2c481c;
        }
    }
    ctx->pc = 0x2C47C0u;
    // 0x2c47c0: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x2c47c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x2c47c4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2c47c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2c47c8: 0x2484b8b0  addiu       $a0, $a0, -0x4750
    ctx->pc = 0x2c47c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949040));
    // 0x2c47cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2c47ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c47d0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2c47d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c47d4: 0x600008  jr          $v1
    ctx->pc = 0x2C47D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C47DCu: goto label_2c47dc;
            case 0x2C47F0u: goto label_2c47f0;
            case 0x2C4804u: goto label_2c4804;
            case 0x2C4814u: goto label_2c4814;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C47D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C47DCu;
label_2c47dc:
    // 0x2c47dc: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c47dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c47e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c47e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c47e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2c47e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c47e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C47E8u;
    {
        const bool branch_taken_0x2c47e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C47ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C47E8u;
        // 0x2c47ec: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c47e8) {
            ctx->pc = 0x2C481Cu;
            goto label_2c481c;
        }
    }
    ctx->pc = 0x2C47F0u;
label_2c47f0:
    // 0x2c47f0: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c47f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c47f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c47f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c47f8: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x2c47f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c47fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C47FCu;
    {
        const bool branch_taken_0x2c47fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C47FCu;
        // 0x2c4800: 0xa0640001  sb          $a0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c47fc) {
            ctx->pc = 0x2C481Cu;
            goto label_2c481c;
        }
    }
    ctx->pc = 0x2C4804u;
label_2c4804:
    // 0x2c4804: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4808: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c4808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c480c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C480Cu;
    {
        const bool branch_taken_0x2c480c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C480Cu;
        // 0x2c4810: 0xa0700001  sb          $s0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c480c) {
            ctx->pc = 0x2C481Cu;
            goto label_2c481c;
        }
    }
    ctx->pc = 0x2C4814u;
label_2c4814:
    // 0x2c4814: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4818: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x2c4818u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
label_2c481c:
    // 0x2c481c: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c481cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4820: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2c4820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2c4824: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C4824u;
    {
        const bool branch_taken_0x2c4824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4824) {
            ctx->pc = 0x2C48B0u;
            goto label_2c48b0;
        }
    }
    ctx->pc = 0x2C482Cu;
    // 0x2c482c: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x2c482cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2c4830: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2c4830u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4834: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2c4834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2c4838: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2c4838u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c483c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2c483cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2c4840: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x2c4840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2c4844: 0x24690020  addiu       $t1, $v1, 0x20
    ctx->pc = 0x2c4844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_2c4848:
    // 0x2c4848: 0x8f848218  lw          $a0, -0x7DE8($gp)
    ctx->pc = 0x2c4848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c484c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x2c484cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x2c4850: 0x8d270000  lw          $a3, 0x0($t1)
    ctx->pc = 0x2c4850u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2c4854: 0x29430004  slti        $v1, $t2, 0x4
    ctx->pc = 0x2c4854u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2c4858: 0x8d260004  lw          $a2, 0x4($t1)
    ctx->pc = 0x2c4858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2c485c: 0x8d250008  lw          $a1, 0x8($t1)
    ctx->pc = 0x2c485cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2c4860: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x2c4860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2c4864: 0xac870004  sw          $a3, 0x4($a0)
    ctx->pc = 0x2c4864u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 7));
    // 0x2c4868: 0x8f848218  lw          $a0, -0x7DE8($gp)
    ctx->pc = 0x2c4868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c486c: 0x2529000c  addiu       $t1, $t1, 0xC
    ctx->pc = 0x2c486cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x2c4870: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x2c4870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2c4874: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x2c4874u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x2c4878: 0x8f848218  lw          $a0, -0x7DE8($gp)
    ctx->pc = 0x2c4878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c487c: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x2c487cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x2c4880: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x2c4880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x2c4884: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2C4884u;
    {
        const bool branch_taken_0x2c4884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4884u;
        // 0x2c4888: 0x2508000c  addiu       $t0, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4884) {
            ctx->pc = 0x2C4848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c4848;
        }
    }
    ctx->pc = 0x2C488Cu;
    // 0x2c488c: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x2c488cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2c4890: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c4890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c4894: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x2c4894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2c4898: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x2c4898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2c489c: 0xac66004c  sw          $a2, 0x4C($v1)
    ctx->pc = 0x2c489cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 6));
    // 0x2c48a0: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c48a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c48a4: 0xac650050  sw          $a1, 0x50($v1)
    ctx->pc = 0x2c48a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 5));
    // 0x2c48a8: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c48a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c48ac: 0xac640054  sw          $a0, 0x54($v1)
    ctx->pc = 0x2c48acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 4));
label_2c48b0:
    // 0x2c48b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c48b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c48b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c48b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c48b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C48B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C48B8u;
        // 0x2c48bc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C48B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C48C0u;
}
