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

// Function: sub_002F4180
// Address: 0x2f4180 - 0x2f42c0
void sub_002F4180_0x2f4180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4180_0x2f4180");
#endif

    switch (ctx->pc) {
        case 0x2f4210u: goto label_2f4210;
        case 0x2f4280u: goto label_2f4280;
        case 0x2f428cu: goto label_2f428c;
        case 0x2f4294u: goto label_2f4294;
        default: break;
    }

    ctx->pc = 0x2f4180u;

    // 0x2f4180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f4180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f4184: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f4184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f4188: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2f4188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2f418c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f418cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f4190: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f4190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f4194: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f4194u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f4198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f419c: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x2F419Cu;
    {
        const bool branch_taken_0x2f419c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F41A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F419Cu;
        // 0x2f41a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f419c) {
            ctx->pc = 0x2F4280u;
            goto label_2f4280;
        }
    }
    ctx->pc = 0x2F41A4u;
    // 0x2f41a4: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2f41a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2f41a8: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x2F41A8u;
    {
        const bool branch_taken_0x2f41a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f41a8) {
            ctx->pc = 0x2F4280u;
            goto label_2f4280;
        }
    }
    ctx->pc = 0x2F41B0u;
    // 0x2f41b0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f41b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f41b4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F41B4u;
    {
        const bool branch_taken_0x2f41b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f41b4) {
            ctx->pc = 0x2F41B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F41B4u;
            // 0x2f41b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F41C8u;
            goto label_2f41c8;
        }
    }
    ctx->pc = 0x2F41BCu;
    // 0x2f41bc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f41bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f41c0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f41c0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f41c4: 0x2010  mfhi        $a0
    ctx->pc = 0x2f41c4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f41c8:
    // 0x2f41c8: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f41c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f41cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f41ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f41d0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2f41d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f41d4: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x2f41d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x2f41d8: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x2f41d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f41dc: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f41e0: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x2f41e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f41e4: 0x8c515cf0  lw          $s1, 0x5CF0($v0)
    ctx->pc = 0x2f41e4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f41e8: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x2f41e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2f41ec: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x2f41ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f41f0: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x2f41f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f41f4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f41f8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f41f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f41fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f41fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f4200: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2f4200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2f4204: 0x8c500020  lw          $s0, 0x20($v0)
    ctx->pc = 0x2f4204u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2f4208: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x2F4208u;
    SET_GPR_U32(ctx, 31, 0x2F4210u);
    ctx->pc = 0x2F420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4208u;
    // 0x2f420c: 0x92450011  lbu         $a1, 0x11($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x2F4208u, 0x2F4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4210u;
label_2f4210:
    // 0x2f4210: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f4210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f4214: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4218: 0x5062001c  beql        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F4218u;
    {
        const bool branch_taken_0x2f4218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4218) {
            ctx->pc = 0x2F421Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4218u;
            // 0x2f421c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F428Cu;
            goto label_2f428c;
        }
    }
    ctx->pc = 0x2F4220u;
    // 0x2f4220: 0x5200001c  beql        $s0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x2F4220u;
    {
        const bool branch_taken_0x2f4220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4220) {
            ctx->pc = 0x2F4224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4220u;
            // 0x2f4224: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4294u;
            goto label_2f4294;
        }
    }
    ctx->pc = 0x2F4228u;
    // 0x2f4228: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x2f4228u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x2f422c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f422cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4234: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4238: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2f4238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2f423c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x2f423cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4240: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f4240u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2f4244: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2f4244u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4248: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f424c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2f424cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2f4250: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4254: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x2f4254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x2f4258: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f4258u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f425c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f425cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4260: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f4260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4264: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f4264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f4268: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f4268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f426c: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x2f426cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2f4270: 0x1812  mflo        $v1
    ctx->pc = 0x2f4270u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2f4274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f4278: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F4278u;
    {
        const bool branch_taken_0x2f4278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4278u;
        // 0x2f427c: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4278) {
            ctx->pc = 0x2F4298u;
            goto label_2f4298;
        }
    }
    ctx->pc = 0x2F4280u;
label_2f4280:
    // 0x2f4280: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2f4280u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2f4284: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4284u;
    {
        const bool branch_taken_0x2f4284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4284u;
        // 0x2f4288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4284) {
            ctx->pc = 0x2F4298u;
            goto label_2f4298;
        }
    }
    ctx->pc = 0x2F428Cu;
label_2f428c:
    // 0x2f428c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F428Cu;
    {
        const bool branch_taken_0x2f428c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F428Cu;
        // 0x2f4290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f428c) {
            ctx->pc = 0x2F4298u;
            goto label_2f4298;
        }
    }
    ctx->pc = 0x2F4294u;
label_2f4294:
    // 0x2f4294: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f4294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4298:
    // 0x2f4298: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2f4298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f429c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f429cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f42a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f42a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f42a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f42a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f42a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f42a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f42ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2F42ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42ACu;
        // 0x2f42b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F42ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F42B4u;
    // 0x2f42b4: 0x0  nop
    ctx->pc = 0x2f42b4u;
    // NOP
    // 0x2f42b8: 0x0  nop
    ctx->pc = 0x2f42b8u;
    // NOP
    // 0x2f42bc: 0x0  nop
    ctx->pc = 0x2f42bcu;
    // NOP
    ctx->pc = 0x2f42c0u;
}
