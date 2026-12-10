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

// Function: sub_001F4590
// Address: 0x1f4590 - 0x1f46e0
void sub_001F4590_0x1f4590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4590_0x1f4590");
#endif

    switch (ctx->pc) {
        case 0x1f45bcu: goto label_1f45bc;
        case 0x1f45f0u: goto label_1f45f0;
        case 0x1f461cu: goto label_1f461c;
        case 0x1f463cu: goto label_1f463c;
        case 0x1f4644u: goto label_1f4644;
        case 0x1f4654u: goto label_1f4654;
        case 0x1f465cu: goto label_1f465c;
        case 0x1f4664u: goto label_1f4664;
        case 0x1f46c4u: goto label_1f46c4;
        default: break;
    }

    ctx->pc = 0x1f4590u;

    // 0x1f4590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f4590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f4594: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f4594u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4598: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f4598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f459c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f45a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f45a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f45a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f45a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f45a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f45ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f45acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f45b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45b4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f45b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f45b8: 0x24842200  addiu       $a0, $a0, 0x2200
    ctx->pc = 0x1f45b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8704));
label_1f45bc:
    // 0x1f45bc: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1f45bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f45c0: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x1f45c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f45c4: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F45C4u;
    {
        const bool branch_taken_0x1f45c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f45c4) {
            ctx->pc = 0x1F45D0u;
            goto label_1f45d0;
        }
    }
    ctx->pc = 0x1F45CCu;
    // 0x1f45cc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1f45ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_1f45d0:
    // 0x1f45d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1f45d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1f45d4: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x1f45d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f45d8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F45D8u;
    {
        const bool branch_taken_0x1f45d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F45DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F45D8u;
        // 0x1f45dc: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f45d8) {
            ctx->pc = 0x1F45BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f45bc;
        }
    }
    ctx->pc = 0x1F45E0u;
    // 0x1f45e0: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x1f45e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x1f45e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f45e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45e8: 0x24c62200  addiu       $a2, $a2, 0x2200
    ctx->pc = 0x1f45e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8704));
    // 0x1f45ec: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x1f45ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1f45f0:
    // 0x1f45f0: 0x90c30010  lbu         $v1, 0x10($a2)
    ctx->pc = 0x1f45f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1f45f4: 0x50640009  beql        $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F45F4u;
    {
        const bool branch_taken_0x1f45f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1f45f4) {
            ctx->pc = 0x1F45F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F45F4u;
            // 0x1f45f8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F461Cu;
            goto label_1f461c;
        }
    }
    ctx->pc = 0x1F45FCu;
    // 0x1f45fc: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1f45fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1f4600: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f4604: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1f4604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1f4608: 0x24632210  addiu       $v1, $v1, 0x2210
    ctx->pc = 0x1f4608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8720));
    // 0x1f460c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x1f460cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f4610: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f4610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f4614: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4614u;
    {
        const bool branch_taken_0x1f4614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4614u;
        // 0x1f4618: 0x90670000  lbu         $a3, 0x0($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4614) {
            ctx->pc = 0x1F4628u;
            goto label_1f4628;
        }
    }
    ctx->pc = 0x1F461Cu;
label_1f461c:
    // 0x1f461c: 0x28a30008  slti        $v1, $a1, 0x8
    ctx->pc = 0x1f461cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f4620: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1F4620u;
    {
        const bool branch_taken_0x1f4620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4620u;
        // 0x1f4624: 0x24c60028  addiu       $a2, $a2, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4620) {
            ctx->pc = 0x1F45F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f45f0;
        }
    }
    ctx->pc = 0x1F4628u;
label_1f4628:
    // 0x1f4628: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f462c: 0x15030005  bne         $t0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F462Cu;
    {
        const bool branch_taken_0x1f462c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f462c) {
            ctx->pc = 0x1F4644u;
            goto label_1f4644;
        }
    }
    ctx->pc = 0x1F4634u;
    // 0x1f4634: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4634u;
    {
        const bool branch_taken_0x1f4634 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4634) {
            ctx->pc = 0x1F4644u;
            goto label_1f4644;
        }
    }
    ctx->pc = 0x1F463Cu;
label_1f463c:
    // 0x1f463c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1F463Cu;
    {
        const bool branch_taken_0x1f463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F463Cu;
        // 0x1f4640: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f463c) {
            ctx->pc = 0x1F46C4u;
            goto label_1f46c4;
        }
    }
    ctx->pc = 0x1F4644u;
label_1f4644:
    // 0x1f4644: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1f4644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f4648: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f464c: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x1F464Cu;
    SET_GPR_U32(ctx, 31, 0x1F4654u);
    ctx->pc = 0x1F4650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F464Cu;
    // 0x1f4650: 0xa0512143  sb          $s1, 0x2143($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 8515), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x1F464Cu, 0x1F4654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4654u;
label_1f4654:
    // 0x1f4654: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x1F4654u;
    SET_GPR_U32(ctx, 31, 0x1F465Cu);
    ctx->pc = 0x1F4658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4654u;
    // 0x1f4658: 0xa0510005  sb          $s1, 0x5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x1F4654u, 0x1F465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F465Cu;
label_1f465c:
    // 0x1f465c: 0xc099ef8  jal         func_267BE0
    ctx->pc = 0x1F465Cu;
    SET_GPR_U32(ctx, 31, 0x1F4664u);
    ctx->pc = 0x267BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267BE0u, 0x1F465Cu, 0x1F4664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4664u;
label_1f4664:
    // 0x1f4664: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1f4664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1f4668: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f466c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F466Cu;
    {
        const bool branch_taken_0x1f466c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f466c) {
            ctx->pc = 0x1F46BCu;
            goto label_1f46bc;
        }
    }
    ctx->pc = 0x1F4674u;
    // 0x1f4674: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4678: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x1f4678u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x1f467c: 0xc4402120  lwc1        $f0, 0x2120($v0)
    ctx->pc = 0x1f467cu;
    { uint32_t bits = FAST_READ32(0x572120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4680: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x1f4680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x1f4684: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f4684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f4688: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f4688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f468c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x1f468cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x1f4690: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f4690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f4694: 0xc4c02124  lwc1        $f0, 0x2124($a2)
    ctx->pc = 0x1f4694u;
    { uint32_t bits = FAST_READ32(0x572124u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4698: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x1f4698u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x1f469c: 0xc4a02128  lwc1        $f0, 0x2128($a1)
    ctx->pc = 0x1f469cu;
    { uint32_t bits = FAST_READ32(0x572128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f46a0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x1f46a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1f46a4: 0xc4802110  lwc1        $f0, 0x2110($a0)
    ctx->pc = 0x1f46a4u;
    { uint32_t bits = FAST_READ32(0x572110u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f46a8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x1f46a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x1f46ac: 0xc4602114  lwc1        $f0, 0x2114($v1)
    ctx->pc = 0x1f46acu;
    { uint32_t bits = FAST_READ32(0x572114u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f46b0: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x1f46b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x1f46b4: 0xc4402118  lwc1        $f0, 0x2118($v0)
    ctx->pc = 0x1f46b4u;
    { uint32_t bits = FAST_READ32(0x572118u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f46b8: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x1f46b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
label_1f46bc:
    // 0x1f46bc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1F46BCu;
    {
        const bool branch_taken_0x1f46bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F46C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46BCu;
        // 0x1f46c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f46bc) {
            ctx->pc = 0x1F463Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f463c;
        }
    }
    ctx->pc = 0x1F46C4u;
label_1f46c4:
    // 0x1f46c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f46c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f46c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f46c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f46cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F46CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F46CCu;
        // 0x1f46d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F46CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F46D4u;
    // 0x1f46d4: 0x0  nop
    ctx->pc = 0x1f46d4u;
    // NOP
    // 0x1f46d8: 0x0  nop
    ctx->pc = 0x1f46d8u;
    // NOP
    // 0x1f46dc: 0x0  nop
    ctx->pc = 0x1f46dcu;
    // NOP
    ctx->pc = 0x1f46e0u;
}
